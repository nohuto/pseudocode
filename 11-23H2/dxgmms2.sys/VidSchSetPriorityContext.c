/*
 * XREFs of VidSchSetPriorityContext
 * Callers:
 *     VidSchiCreateContextInternal
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     VidSchiComputePriority
 *     VidSchiSetPriorityContext
 */

__int64 __fastcall VidSchSetPriorityContext(struct _VIDSCH_CONTEXT *a1, int a2, int a3, char a4)
{
  __int64 v6; // rdx
  int v7; // edi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v12; // [rsp+60h] [rbp+8h] BYREF

  v12 = 0;
  if ( !a1 )
  {
    v9 = -1073741811;
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"NULL pointer in pVidSchContext, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return v9;
  }
  v6 = *((_QWORD *)a1 + 13);
  if ( *(_BYTE *)(v6 + 204) || _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 200), 0, 0) )
  {
    v9 = -1071775232;
    WdLogSingleEntry2(3LL, v6, -1071775232LL);
    return v9;
  }
  v7 = VidSchiComputePriority((__int64)a1, a2, a3, a4, &v12);
  if ( v7 >= 0 )
  {
    VidSchiSetPriorityContext(a1, v12);
    *((_DWORD *)a1 + 99) = a2;
  }
  return (unsigned int)v7;
}
