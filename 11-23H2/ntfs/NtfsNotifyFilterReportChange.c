/*
 * XREFs of NtfsNotifyFilterReportChange @ 0x1C00D42E0
 * Callers:
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     TxfReportDirNotifyOnCommit @ 0x1C018000C (TxfReportDirNotifyOnCommit.c)
 *     TxfReportDirNotifyOnAbort @ 0x1C0282C3C (TxfReportDirNotifyOnAbort.c)
 * Callees:
 *     NtfsGetAnyParentScbInternal @ 0x1C0004B58 (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

unsigned __int64 __fastcall NtfsNotifyFilterReportChange(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 a3,
        char a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 *a10,
        int a11,
        __int64 *a12)
{
  unsigned __int64 result; // rax
  __int64 v16; // r12
  __int64 AnyParentScbInternal; // rax
  int v18; // edi
  int v19; // ebx
  unsigned __int64 v20; // r10
  __int64 v21; // r9
  int v22; // edx
  __int64 v23; // rcx
  int v24; // r8d
  __int16 v25; // r9
  __int64 v26; // rax
  int v27; // edx
  int v28; // eax
  int v29; // eax
  __int64 v30; // r12
  __int64 v31; // rcx
  __int64 v32; // r13
  __int64 i; // rbx
  _WORD *v34; // rcx
  _WORD *v35; // rcx
  __int16 v36; // ax
  int v37; // edx
  __int128 v38; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-A0h]
  __int64 *v40; // [rsp+70h] [rbp-98h]
  __int64 v41; // [rsp+78h] [rbp-90h]
  __int64 v42; // [rsp+80h] [rbp-88h]
  _DWORD v43[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h]
  __int64 v45; // [rsp+98h] [rbp-70h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  __int64 v47; // [rsp+A8h] [rbp-60h]
  __int64 v48; // [rsp+B0h] [rbp-58h]
  __int64 v49; // [rsp+B8h] [rbp-50h]
  int v50; // [rsp+C0h] [rbp-48h]
  int v51; // [rsp+C4h] [rbp-44h]
  __int64 v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  char v54; // [rsp+D8h] [rbp-30h]
  int v55; // [rsp+D9h] [rbp-2Fh]
  __int16 v56; // [rsp+DDh] [rbp-2Bh]
  char v57; // [rsp+DFh] [rbp-29h]

  v42 = a7;
  v39 = a9;
  v40 = a12;
  v43[1] = 0;
  v55 = 0;
  v56 = 0;
  v57 = 0;
  result = *((_QWORD *)a2 + 1);
  v38 = 0LL;
  v16 = a3;
  v41 = a8;
  if ( *(_WORD *)result == 92 )
  {
    result = *(_QWORD *)(a1 + 176);
    if ( (*(_DWORD *)(result + 4) & 0x20100) == 0 )
    {
      AnyParentScbInternal = a1;
      v18 = 0;
      v19 = 0;
      do
      {
        ++v18;
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(AnyParentScbInternal);
      }
      while ( AnyParentScbInternal );
      v20 = *((_QWORD *)a2 + 1);
      v21 = *a2;
      for ( result = v20; result < v20 + v21; v19 = v22 )
      {
        v22 = v19 + 1;
        if ( *(_WORD *)result != 92 )
          v22 = v19;
        result += 2LL;
      }
      if ( v18 == v19 )
      {
        v23 = a10[2];
        v24 = *((_DWORD *)a10 + 12);
        v25 = v21 - v16;
        *((_QWORD *)&v38 + 1) = v20 + v16;
        v44 = *a10;
        v45 = a10[1];
        v26 = a10[3];
        v46 = v23;
        v47 = v26;
        v27 = v24 & 0x5AFFA7 | 0x10;
        v48 = a10[4];
        v49 = a10[5];
        if ( (v24 & 0x30000000) == 0 )
          v27 = v24 & 0x5AFFB7;
        LOWORD(v38) = v25;
        WORD1(v38) = v25;
        v43[0] = 88;
        if ( !v27 )
          v27 = 128;
        v50 = v27;
        if ( (v24 & 0x400) != 0 )
        {
          v29 = *((_DWORD *)a10 + 13);
        }
        else
        {
          v28 = *((unsigned __int16 *)a10 + 26);
          if ( (_WORD)v28 )
          {
            if ( *((unsigned __int16 *)a10 + 27) <= 4u )
              v37 = 4;
            else
              v37 = *((unsigned __int16 *)a10 + 27);
            v29 = v37 + v28;
          }
          else
          {
            v29 = 0;
          }
        }
        v30 = v42;
        v51 = v29;
        v52 = *v40;
        v31 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL);
        v54 = a4;
        v32 = v41;
        v53 = v31;
        ((void (__fastcall *)(__int64, __int64, __int128 *, __int64, int, int, __int64, __int64, int, _DWORD *))FsRtlNotifyFilterReportChangeLiteEx)(
          a1 + 752,
          a1 + 736,
          &v38,
          v42,
          a5,
          a6,
          v41,
          v39,
          1,
          v43);
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 176) + 4LL) & 0x20100) != 0 )
            break;
          v34 = (_WORD *)(*((_QWORD *)&v38 + 1) - 4LL);
          for ( *((_QWORD *)&v38 + 1) = v34; *v34 != 92; *((_QWORD *)&v38 + 1) = v34 )
            --v34;
          v35 = v34 + 1;
          v36 = *a2 - (_WORD)v35;
          *((_QWORD *)&v38 + 1) = v35;
          LOWORD(v38) = a2[4] + v36;
          ((void (__fastcall *)(__int64, __int64, __int128 *, __int64, int, int, __int64, __int64, _DWORD, _DWORD *))FsRtlNotifyFilterReportChangeLiteEx)(
            i + 752,
            i + 736,
            &v38,
            v30,
            a5,
            a6,
            v32,
            v39,
            0,
            v43);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
