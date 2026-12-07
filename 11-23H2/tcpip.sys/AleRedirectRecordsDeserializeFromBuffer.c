/*
 * XREFs of AleRedirectRecordsDeserializeFromBuffer
 * Callers:
 *     TlShimQueryNonTcpRedirectRecords
 *     WfpAleProcessSocketOption
 * Callees:
 *     AleRedirectRecordDereference
 *     memmove
 *     WfpPoolAllocNonPaged
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall AleRedirectRecordsDeserializeFromBuffer(
        _QWORD *a1,
        unsigned __int64 a2,
        volatile signed __int32 **a3)
{
  volatile signed __int32 *v3; // rsi
  volatile signed __int32 **v4; // r12
  volatile signed __int32 *v5; // r13
  unsigned __int64 v6; // rbp
  unsigned __int16 *v7; // r14
  unsigned __int64 v8; // rbx
  __int64 v9; // r15
  __int64 v10; // rdi
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rdx
  volatile signed __int32 *v13; // rcx
  unsigned __int16 *v14; // rax
  __int128 v15; // xmm1
  __int64 v16; // rax
  unsigned __int64 v17; // r15
  unsigned __int16 v18; // r12
  unsigned __int16 *v19; // rbx
  volatile signed __int32 **v20; // rax
  __int64 v21; // rax
  volatile signed __int32 *v23; // [rsp+70h] [rbp+8h] BYREF
  volatile signed __int32 *v24; // [rsp+78h] [rbp+10h] BYREF
  volatile signed __int32 **v25; // [rsp+80h] [rbp+18h]
  unsigned __int16 *v26; // [rsp+88h] [rbp+20h] BYREF

  v25 = a3;
  v3 = 0LL;
  v4 = &v23;
  v26 = 0LL;
  v5 = 0LL;
  v23 = 0LL;
  if ( a2 >= 8 )
  {
    v6 = *a1;
    v7 = (unsigned __int16 *)(a1 + 1);
    v8 = a2 - 8;
    if ( *a1 )
    {
      if ( v8 >= 552 * v6 )
      {
        v9 = 0LL;
        if ( v6 )
        {
          while ( 1 )
          {
            v24 = 0LL;
            v10 = WfpPoolAllocNonPaged(0x228uLL, 'lcrA', &v24);
            if ( v10 )
            {
              break;
            }
            v11 = v24;
            v12 = 4LL;
            *v4 = v24;
            v13 = v11;
            v14 = v7;
            do
            {
              *(_OWORD *)v13 = *(_OWORD *)v14;
              *((_OWORD *)v13 + 1) = *((_OWORD *)v14 + 1);
              *((_OWORD *)v13 + 2) = *((_OWORD *)v14 + 2);
              *((_OWORD *)v13 + 3) = *((_OWORD *)v14 + 3);
              *((_OWORD *)v13 + 4) = *((_OWORD *)v14 + 4);
              *((_OWORD *)v13 + 5) = *((_OWORD *)v14 + 5);
              *((_OWORD *)v13 + 6) = *((_OWORD *)v14 + 6);
              v13 += 32;
              v15 = *((_OWORD *)v14 + 7);
              v14 += 64;
              *((_OWORD *)v13 - 1) = v15;
              --v12;
            }
            while ( v12 );
            v7 += 276;
            v8 -= 552LL;
            *(_OWORD *)v13 = *(_OWORD *)v14;
            *((_OWORD *)v13 + 1) = *((_OWORD *)v14 + 1);
            *((_QWORD *)v13 + 4) = *((_QWORD *)v14 + 4);
            *((_DWORD *)v11 + 124) = 1;
            a1 = (_QWORD *)*((_QWORD *)v11 + 61);
            if ( a1 )
            {
              if ( v8 < (unsigned __int64)a1 )
              {
                v21 = WfpReportSysErrorAsNtStatus((__int64)a1, "AleRedirectRecordsDeserializeFromBuffer", -1073741789);
                v3 = v23;
                goto LABEL_23;
              }
              v10 = WfpPoolAllocNonPaged((SIZE_T)a1, 'lcrA', (_QWORD *)v11 + 60);
              if ( v10 )
              {
                break;
              }
              memmove(*((void **)v11 + 60), v7, *((_QWORD *)v11 + 61));
              v16 = *((_QWORD *)v11 + 61);
              v7 = (unsigned __int16 *)((char *)v7 + v16);
              v8 -= v16;
            }
            v4 = (volatile signed __int32 **)(v11 + 12);
            if ( v9 == v6 - 1 )
            {
              v5 = v11;
            }
            if ( ++v9 >= v6 )
            {
              v3 = v23;
              goto LABEL_16;
            }
          }
          v3 = v23;
          goto LABEL_24;
        }
LABEL_16:
        if ( v8 >= 4 )
        {
          v17 = v7[1];
          v18 = *v7;
          if ( v8 - 4 >= v17 )
          {
            v10 = WfpPoolAllocNonPaged(v17 + 16, 'lcrA', &v26);
            if ( !v10 )
            {
              v19 = v26;
              *v26 = v18;
              v19[1] = v17;
              *((_QWORD *)v19 + 1) = v19 + 8;
              memmove(v19 + 8, v7 + 2, (unsigned int)v17);
              v20 = v25;
              *((_QWORD *)v5 + 7) = v19;
              *v20 = v3;
              return v10;
            }
            goto LABEL_24;
          }
        }
      }
    }
  }
  v21 = WfpReportSysErrorAsNtStatus((__int64)a1, "AleRedirectRecordsDeserializeFromBuffer", -1073741789);
LABEL_23:
  v10 = v21;
  if ( v21 )
  {
LABEL_24:
    if ( v3 )
    {
      AleRedirectRecordDereference(v3);
    }
    if ( v10 )
    {
      WfpReportError(v10, "AleRedirectRecordsDeserializeFromBuffer");
    }
  }
  return v10;
}
