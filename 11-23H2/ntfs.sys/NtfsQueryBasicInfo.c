/*
 * XREFs of NtfsQueryBasicInfo
 * Callers:
 *     NtfsCommonQueryInformation
 * Callees:
 *     NtfsFillBasicInfo
 *     TxfCheckForDefaultReader
 *     TxfDereferenceTxfVscb
 */

void __fastcall NtfsQueryBasicInfo(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  __int64 v5; // rsi
  __int64 v7; // r13
  char v8; // di
  bool v9; // r15
  __int64 v10; // rbx
  __int64 v11; // rcx
  _QWORD *v12; // r14
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // [rsp+78h] [rbp+10h] BYREF
  __int64 v16; // [rsp+80h] [rbp+18h]
  __int64 v17; // [rsp+88h] [rbp+20h]

  v16 = a3;
  v5 = a2;
  v17 = *(_QWORD *)(a2 + 176);
  v7 = v17;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  v15 = 0LL;
  *a4 -= 40;
  v11 = *(_QWORD *)(a2 + 176);
  v12 = (_QWORD *)(v11 + 128);
  if ( *(_QWORD *)(v7 + 328) )
  {
    v8 = 1;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
    if ( a5 )
    {
      v13 = *(_QWORD *)(a5 + 80);
      if ( v13 && *(_DWORD *)(v13 + 36) )
      {
        v10 = *(_QWORD *)(v13 + 8);
        v15 = v10;
      }
    }
    else if ( a1 )
    {
      TxfCheckForDefaultReader(a1, v5, &v15);
      v10 = v15;
      v9 = v15 != 0;
    }
    if ( v10 )
    {
      v12 = (_QWORD *)(*(_QWORD *)(v10 + 104) + 16LL);
      if ( *(_QWORD *)(v10 + 112) )
      {
        v5 = *(_QWORD *)(v10 + 112);
      }
    }
  }
  NtfsFillBasicInfo(v16, v7, v5, v12);
  if ( v9 )
  {
    TxfDereferenceTxfVscb((volatile signed __int32 *)v10, 0, v14, v8);
    v8 = 0;
  }
  if ( v8 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v7 + 328) + 136LL));
  }
}
