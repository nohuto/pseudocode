/*
 * XREFs of AlePostProcessClassify
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 */

char __fastcall AlePostProcessClassify(
        unsigned int a1,
        void (__fastcall *a2)(__int64, __int64, __int64, __int64, __int64, __int64, __int64),
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r9d
  __int64 v17; // r11
  unsigned int v18; // r10d
  __int64 v20; // [rsp+20h] [rbp-28h]

  v14 = *(_BYTE *)(a7 + 74) == 1;
  if ( ((a1 >> 10) & 1) == v14 )
  {
    if ( *(_BYTE *)(a7 + 73) )
    {
      v15 = a8;
      if ( a8 )
      {
        while ( *(_QWORD *)(v15 + 24) != *(_QWORD *)a10 )
        {
          v15 = *(_QWORD *)(v15 + 80);
          if ( !v15 )
          {
            goto LABEL_6;
          }
        }
        if ( *(_BYTE *)(v15 + 1) )
        {
          if ( *(_BYTE *)(v15 + 36)
            && (!*(_BYTE *)(v15 + 3) || *(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
          {
            LOBYTE(v14) = a12;
            *(_OWORD *)a12 = *(_OWORD *)(v15 + 40);
            *(_OWORD *)(a12 + 16) = *(_OWORD *)(v15 + 56);
            *(_QWORD *)(a12 + 32) = *(_QWORD *)(v15 + 72);
            return v14;
          }
        }
        else if ( *(_BYTE *)(v15 + 3) && (*(_QWORD *)(v15 + 8) == a5 || (*(_DWORD *)(v15 + 16) & 1) == 0) )
        {
          LOBYTE(v14) = a12;
          *(_DWORD *)a12 = 4098;
          return v14;
        }
      }
    }
LABEL_6:
    a2(a3, a4, a5, a6, a10, a11, a12);
    LOWORD(v14) = *(_WORD *)a3;
    if ( *(_WORD *)a3 == 66 || (_WORD)v14 == 67 )
    {
      v16 = dword_1C021B808;
      v17 = 4LL;
      if ( (unsigned int)dword_1C021B808 > 5 )
      {
        LOBYTE(v14) = tlgKeywordOn((__int64)&dword_1C021B808, 4LL);
        if ( (_BYTE)v14 )
        {
          goto LABEL_15;
        }
      }
      if ( v16 > (unsigned int)v17 )
      {
        LOBYTE(v14) = tlgKeywordOn((__int64)&dword_1C021B808, v17);
        if ( (_BYTE)v14 )
        {
          if ( *(_DWORD *)a12 == 4097 || !*(_DWORD *)(a12 + 24) )
          {
            v18 = v17;
LABEL_15:
            LODWORD(v20) = *(_DWORD *)(a10 + 44);
            LOBYTE(v14) = WfpCalloutDiagTraceConnectRedirectClassify(
                            v18,
                            *(_QWORD *)(a4 + 112),
                            (unsigned int)v17 & *(_DWORD *)(*(_QWORD *)(a3 + 8) + 152LL),
                            *(unsigned __int16 *)(*(_QWORD *)(a3 + 8) + 88LL),
                            v20,
                            a7,
                            a12);
          }
        }
      }
    }
  }
  return v14;
}
