/*
 * XREFs of NtfsNotifyFilterReportChange
 * Callers:
 *     NtfsReportDirNotify
 *     TxfReportDirNotifyOnAbort
 *     TxfReportDirNotifyOnCommit
 * Callees:
 *     __security_check_cookie
 *     NtfsGetAnyParentScbInternal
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
  __int64 v35; // rcx
  __int16 v36; // ax
  int v37; // edx
  __int64 v38; // [rsp+28h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-E0h]
  __int64 v40; // [rsp+30h] [rbp-D8h]
  __int64 v41; // [rsp+30h] [rbp-D8h]
  __int64 v42; // [rsp+48h] [rbp-C0h]
  __int64 v43; // [rsp+48h] [rbp-C0h]
  __int128 v44; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  __int64 *v46; // [rsp+70h] [rbp-98h]
  __int64 v47; // [rsp+78h] [rbp-90h]
  __int64 v48; // [rsp+80h] [rbp-88h]
  _DWORD v49[2]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v50; // [rsp+90h] [rbp-78h]
  __int64 v51; // [rsp+98h] [rbp-70h]
  __int64 v52; // [rsp+A0h] [rbp-68h]
  __int64 v53; // [rsp+A8h] [rbp-60h]
  __int64 v54; // [rsp+B0h] [rbp-58h]
  __int64 v55; // [rsp+B8h] [rbp-50h]
  int v56; // [rsp+C0h] [rbp-48h]
  int v57; // [rsp+C4h] [rbp-44h]
  __int64 v58; // [rsp+C8h] [rbp-40h]
  __int64 v59; // [rsp+D0h] [rbp-38h]
  char v60; // [rsp+D8h] [rbp-30h]
  int v61; // [rsp+D9h] [rbp-2Fh]
  __int16 v62; // [rsp+DDh] [rbp-2Bh]
  char v63; // [rsp+DFh] [rbp-29h]

  v48 = a7;
  v45 = a9;
  v46 = a12;
  v49[1] = 0;
  v61 = 0;
  v62 = 0;
  v63 = 0;
  result = *((_QWORD *)a2 + 1);
  v44 = 0LL;
  v16 = a3;
  v47 = a8;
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
        {
          v22 = v19;
        }
        result += 2LL;
      }
      if ( v18 == v19 )
      {
        v23 = a10[2];
        v24 = *((_DWORD *)a10 + 12);
        v25 = v21 - v16;
        *((_QWORD *)&v44 + 1) = v20 + v16;
        v50 = *a10;
        v51 = a10[1];
        v26 = a10[3];
        v52 = v23;
        v53 = v26;
        v27 = v24 & 0x5AFFA7 | 0x10;
        v54 = a10[4];
        v55 = a10[5];
        if ( (v24 & 0x30000000) == 0 )
        {
          v27 = v24 & 0x5AFFB7;
        }
        LOWORD(v44) = v25;
        WORD1(v44) = v25;
        v49[0] = 88;
        if ( !v27 )
        {
          v27 = 128;
        }
        v56 = v27;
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
            {
              v37 = 4;
            }
            else
            {
              v37 = *((unsigned __int16 *)a10 + 27);
            }
            v29 = v37 + v28;
          }
          else
          {
            v29 = 0;
          }
        }
        v30 = v48;
        v57 = v29;
        v58 = *v46;
        v31 = *(_QWORD *)(*(_QWORD *)(a1 + 176) + 8LL);
        LODWORD(v42) = 1;
        v60 = a4;
        v32 = v47;
        v59 = v31;
        LODWORD(v40) = a6;
        LODWORD(v38) = a5;
        FsRtlNotifyFilterReportChangeLiteEx(
          a1 + 752,
          a1 + 736,
          (__int64)&v44,
          v48,
          v38,
          v40,
          v47,
          v45,
          v42,
          (__int64)v49,
          v44,
          *((__int64 *)&v44 + 1));
        result = NtfsGetAnyParentScbInternal(a1);
        for ( i = result; result; i = result )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(i + 176) + 4LL) & 0x20100) != 0 )
          {
            break;
          }
          v34 = (_WORD *)(*((_QWORD *)&v44 + 1) - 4LL);
          for ( *((_QWORD *)&v44 + 1) = v34; *v34 != 92; *((_QWORD *)&v44 + 1) = v34 )
          {
            --v34;
          }
          v35 = (__int64)(v34 + 1);
          v36 = *a2 - v35;
          *((_QWORD *)&v44 + 1) = v35;
          LOWORD(v44) = a2[4] + v36;
          LODWORD(v43) = 0;
          LODWORD(v41) = a6;
          LODWORD(v39) = a5;
          FsRtlNotifyFilterReportChangeLiteEx(
            i + 752,
            i + 736,
            (__int64)&v44,
            v30,
            v39,
            v41,
            v32,
            v45,
            v43,
            (__int64)v49,
            v44,
            v35);
          result = NtfsGetAnyParentScbInternal(i);
        }
      }
    }
  }
  return result;
}
