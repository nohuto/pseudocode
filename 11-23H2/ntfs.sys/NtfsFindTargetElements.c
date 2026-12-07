/*
 * XREFs of NtfsFindTargetElements
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     NtfsDecodeFileObject
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int16 __fastcall NtfsFindTargetElements(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5,
        _OWORD *a6,
        _WORD *a7)
{
  __int64 v10; // r14
  unsigned __int16 v11; // r8
  unsigned __int16 v12; // ax
  _WORD *v13; // rcx
  __int64 v14; // rdx
  _OWORD *v15; // rax
  _LIST_ENTRY *Blink; // rax
  _WORD *v17; // rcx
  _LIST_ENTRY *v18; // rdx
  _QWORD *v19; // rax
  __int64 v21; // [rsp+40h] [rbp-28h] BYREF
  __int64 v22; // [rsp+78h] [rbp+10h] BYREF

  if ( a2 )
  {
    v10 = (__int64)a5;
    v22 = 0LL;
    if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, a2, (__int64)&v22, &v21, (__int64)a4, (__int64)a5, 1) != 3
      || a3 && v22 != *(_QWORD *)(a3 + 184) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF4656u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 1001046LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 4LL) & 0x2000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF4661u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 1001057LL);
    }
    if ( (*(_DWORD *)(*(_QWORD *)v10 + 8LL) & 0x10) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF466Fu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0190001, 0LL, 0LL, 1001071LL);
    }
    v11 = *(_WORD *)(a2 + 88);
    *(_WORD *)(a2 + 88) = *(_WORD *)(a2 + 90);
    *a6 = *(_OWORD *)(a2 + 88);
    v12 = v11 + 2;
    v13 = a7;
    if ( *(_WORD *)(*(_QWORD *)(a2 + 96) + 2 * ((unsigned __int64)v11 >> 1)) != 92 )
    {
      v12 = v11;
    }
    v14 = v12;
    LOWORD(v15) = *(_WORD *)(a2 + 88) - v12;
    *a7 = (_WORD)v15;
    v13[1] = (_WORD)v15;
    *((_QWORD *)v13 + 1) = *(_QWORD *)(a2 + 96) + v14;
    *(_WORD *)(a2 + 88) = v11;
  }
  else
  {
    Blink = a1[6].Blink;
    v17 = a7;
    v18 = Blink[1].Blink;
    v19 = a5;
    *a4 = a3;
    *v19 = 0LL;
    LOWORD(v19) = v18[1].Flink;
    *v17 = (_WORD)v19;
    v17[1] = (_WORD)v19;
    *((_QWORD *)v17 + 1) = (char *)v18 + 20;
    v15 = a6;
    *(_DWORD *)a6 = 0;
    *((_QWORD *)v15 + 1) = 0LL;
  }
  return (__int16)v15;
}
