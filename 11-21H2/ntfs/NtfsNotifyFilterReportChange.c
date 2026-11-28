/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C0114FD0
 * Callers:
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C0176064 (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0275A28 (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScbInternal @ 0x1C001078C (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 *a11)
{
  unsigned __int64 result; // rax
  bool v14; // zf
  __int64 AnyParentScbInternal; // rax
  int v16; // edi
  int v17; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // r10
  int v20; // edx
  int v21; // edx
  __int64 v22; // rbx
  __int64 i; // rbx
  _WORD *v24; // rcx
  _WORD *v25; // rcx
  __int16 v26; // ax
  unsigned __int16 v27; // [rsp+58h] [rbp-A1h]
  __int128 v28; // [rsp+60h] [rbp-99h] BYREF
  __int64 v29; // [rsp+70h] [rbp-89h]
  __int64 *v30; // [rsp+78h] [rbp-81h]
  __int64 v31; // [rsp+80h] [rbp-79h]
  _DWORD v32[2]; // [rsp+88h] [rbp-71h] BYREF
  __int64 v33; // [rsp+90h] [rbp-69h]
  __int64 v34; // [rsp+98h] [rbp-61h]
  __int64 v35; // [rsp+A0h] [rbp-59h]
  __int64 v36; // [rsp+A8h] [rbp-51h]
  __int64 v37; // [rsp+B0h] [rbp-49h]
  __int64 v38; // [rsp+B8h] [rbp-41h]
  int v39; // [rsp+C0h] [rbp-39h]
  int v40; // [rsp+C4h] [rbp-35h]
  __int64 v41; // [rsp+C8h] [rbp-31h]
  __int64 v42; // [rsp+D0h] [rbp-29h]

  v29 = a9;
  v30 = a11;
  result = *((_QWORD *)a2 + 1);
  v28 = 0LL;
  v32[1] = 0;
  v27 = a3;
  v14 = *(_WORD *)result == 92;
  v31 = a1;
  if ( v14 )
  {
    result = *(_QWORD *)(a1 + 176);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      AnyParentScbInternal = a1;
      v16 = 0;
      v17 = 0;
      do
      {
        ++v16;
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(AnyParentScbInternal);
      }
      while ( AnyParentScbInternal );
      v18 = *((_QWORD *)a2 + 1);
      v19 = *a2;
      for ( result = v18; result < v18 + v19; v17 = v20 )
      {
        v20 = v17 + 1;
        if ( *(_WORD *)result != 92 )
          v20 = v17;
        result += 2LL;
      }
      if ( v16 == v17 )
      {
        v32[0] = 80;
        LOWORD(v28) = v19 - v27;
        WORD1(v28) = v19 - v27;
        *((_QWORD *)&v28 + 1) = v18 + v27;
        v33 = *(_QWORD *)v29;
        v34 = *(_QWORD *)(v29 + 8);
        v35 = *(_QWORD *)(v29 + 16);
        v36 = *(_QWORD *)(v29 + 24);
        v37 = *(_QWORD *)(v29 + 32);
        v38 = *(_QWORD *)(v29 + 40);
        v21 = *(_DWORD *)(v29 + 48) & 0x5AFFA7 | 0x10;
        if ( (*(_DWORD *)(v29 + 48) & 0x30000000) == 0 )
          v21 = *(_DWORD *)(v29 + 48) & 0x5AFFB7;
        if ( !v21 )
          v21 = 128;
        v22 = v31;
        v40 = *(_DWORD *)(v29 + 52);
        v39 = v21;
        v41 = *v30;
        v42 = *(_QWORD *)(*(_QWORD *)(v31 + 176) + 8LL);
        FsRtlNotifyFilterReportChangeLiteEx(v31 + 752, v31 + 736, &v28, a6, a4, a5, a7, a8, 1, v32);
        result = NtfsGetAnyParentScbInternal(v22);
        for ( i = result; result; i = result )
        {
          v24 = (_WORD *)(*((_QWORD *)&v28 + 1) - 4LL);
          for ( *((_QWORD *)&v28 + 1) = v24; *v24 != 92; *((_QWORD *)&v28 + 1) = v24 )
            --v24;
          v25 = v24 + 1;
          v26 = *a2 - (_WORD)v25;
          *((_QWORD *)&v28 + 1) = v25;
          LOWORD(v28) = a2[4] + v26;
          FsRtlNotifyFilterReportChangeLiteEx(i + 752, i + 736, &v28, a6, a4, a5, a7, a8, 0, v32);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
