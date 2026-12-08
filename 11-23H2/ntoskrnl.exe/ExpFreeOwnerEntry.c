/*
 * XREFs of ExpFreeOwnerEntry
 * Callers:
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceForThreadLite
 * Callees:
 *     KeBugCheckEx
 *     ObpDeferObjectDeletion
 *     ObpPushStackInfo
 *     PsBoostThreadIoEx
 */

__int64 __fastcall ExpFreeOwnerEntry(__int64 a1, __int64 a2)
{
  int v2; // eax
  ULONG_PTR v4; // rdi
  __int64 result; // rax
  signed __int64 v6; // rax
  bool v7; // cc
  signed __int64 BugCheckParameter4; // rax

  v2 = *(_DWORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
  if ( (v2 & 2) != 0 )
  {
    v4 &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (v4 & 3) != 0 )
  {
LABEL_15:
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
    return result;
  }
  if ( !v4 )
  {
    goto LABEL_15;
  }
  if ( (v2 & 1) != 0 )
  {
    PsBoostThreadIoEx(v4, 1, 0, 0LL);
    *(_DWORD *)(a1 + 8) &= ~1u;
    v2 = *(_DWORD *)(a1 + 8);
  }
  if ( (v2 & 4) != 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v4 + 1444));
    *(_DWORD *)(a1 + 8) &= ~4u;
    v2 = *(_DWORD *)(a1 + 8);
  }
  if ( (v2 & 2) != 0 )
  {
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((_SINGLE_LIST_ENTRY *)(v4 - 48), 0, 1, 1953261124);
    }
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 - 48), 0xFFFFFFFFFFFFFFFFuLL);
    v7 = v6 <= 1;
    BugCheckParameter4 = v6 - 1;
    if ( v7 )
    {
      if ( *(_QWORD *)(v4 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)ObHeaderCookie ^ *(unsigned __int8 *)(v4 - 24) ^ (unsigned __int64)(unsigned __int8)((unsigned __int16)(v4 - 48) >> 8)],
          v4,
          3uLL,
          *(_QWORD *)(v4 - 40));
      }
      if ( BugCheckParameter4 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, v4, 4uLL, BugCheckParameter4);
      }
      ObpDeferObjectDeletion(v4 - 48);
    }
    *(_DWORD *)(a1 + 8) &= ~2u;
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  else
  {
    result = 0LL;
    *(_QWORD *)a1 = 0LL;
  }
  return result;
}
