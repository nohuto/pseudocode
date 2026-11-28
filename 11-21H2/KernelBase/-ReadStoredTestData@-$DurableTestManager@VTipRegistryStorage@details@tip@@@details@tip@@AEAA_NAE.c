/*
 * XREFs of ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x180003280
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@@AEAUStoredProps@23@AEA_N@Z @ 0x180003154 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAAHAE.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180002F0C (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NA.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x18000338C (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_N.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     CoTaskMemFree @ 0x180075F3C (CoTaskMemFree.c)
 *     ?ReadData@TipRegistryStorage@details@tip@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@AEAW4TestFlags@@@Z @ 0x18013FE2C (-ReadData@TipRegistryStorage@details@tip@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_po.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadStoredTestData(
        __int64 a1,
        __int64 a2,
        char a3,
        _DWORD *a4,
        __int64 *a5)
{
  __int64 *v5; // rdi
  __int128 v6; // xmm0
  __int64 v10; // rdx
  __int64 v11; // r13
  char v12; // al
  char v13; // r14
  bool v14; // zf
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  char v18; // bl
  __int128 v20; // xmm0
  int v21; // r8d
  _QWORD *Data; // rax
  void **v23; // r12
  _QWORD *v24; // r15
  void *v25; // r13
  __int64 v26; // rax
  ULONG LastError; // ebx
  __int128 v28; // [rsp+30h] [rbp-30h] BYREF
  __int64 v29; // [rsp+40h] [rbp-20h] BYREF
  int v30; // [rsp+48h] [rbp-18h]
  __int64 v31; // [rsp+50h] [rbp-10h]
  __int64 v32; // [rsp+58h] [rbp-8h]
  LPVOID pv; // [rsp+A8h] [rbp+48h] BYREF

  v5 = &v29;
  v6 = *(_OWORD *)(a2 + 12);
  v29 = 0LL;
  v30 = 0;
  if ( a5 )
    v5 = a5;
  v31 = 0LL;
  v32 = 0LL;
  v10 = *(unsigned int *)(a2 + 8);
  v11 = a1;
  v28 = v6;
  if ( (unsigned __int8)tip::details::DurableTestManager<tip::details::TipRegistryStorage>::ReadAndValidateProps(
                          a1,
                          v10,
                          &v28,
                          v5) )
  {
    if ( a4 )
      *a4 = *((_DWORD *)v5 + 1);
    if ( *((_DWORD *)v5 + 1) <= 1u || (v12 = 1, (a3 & 4) == 0) )
      v12 = 0;
    v13 = a3 & 0xFD;
    v14 = v12 == 0;
    v15 = *((_DWORD *)v5 + 2);
    if ( v14 )
      v13 = a3;
    if ( v15 != *(_DWORD *)(a2 + 56) && (v13 & 2) != 0 )
    {
      v20 = *(_OWORD *)(a2 + 12);
      v21 = *(_DWORD *)(a2 + 8);
      *(_DWORD *)(a2 + 56) = v15;
      v28 = v20;
      Data = (_QWORD *)tip::details::TipRegistryStorage::ReadData(
                         (int)v11 + 24,
                         (unsigned int)&pv,
                         v21,
                         (unsigned int)&v28,
                         a2 + 60);
      v23 = (void **)(a2 + 48);
      v24 = Data;
      if ( (_QWORD *)(a2 + 48) != Data )
      {
        v25 = *v23;
        v26 = *Data;
        a5 = (__int64 *)v26;
        if ( v25 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v25);
          RtlSetLastWin32Error(LastError);
          v26 = (__int64)a5;
        }
        v11 = a1;
        *v23 = (void *)v26;
        *v24 = 0LL;
      }
      if ( pv )
        CoTaskMemFree(pv);
    }
    v16 = *((_DWORD *)v5 + 6) | *(_DWORD *)(a2 + 60);
    *(_DWORD *)(a2 + 60) = v16;
    *(_QWORD *)(a2 + 32) = v5[2];
    *(_DWORD *)(a2 + 88) = *((_DWORD *)v5 + 1);
    v17 = *((_DWORD *)v5 + 7);
    *(_DWORD *)(a2 + 40) = v17;
    if ( (v13 & 1) == 0 || (v17 & 1) != 0 )
    {
      v18 = 0;
      if ( ((_DWORD)v5[3] & v16) == v16 )
      {
        *((_DWORD *)v5 + 6) = v16;
        return 1;
      }
    }
    else
    {
      v18 = 1;
    }
    *((_DWORD *)v5 + 6) = v16;
    if ( v18 )
      ++*((_DWORD *)v5 + 1);
    if ( tip::details::DurableTestManager<tip::details::TipRegistryStorage>::WriteStoredTestData(
           v11,
           a2,
           (const struct tip::details::StoredProps *)v5,
           0LL)
      || !v18 )
    {
      return 1;
    }
  }
  return 0;
}
