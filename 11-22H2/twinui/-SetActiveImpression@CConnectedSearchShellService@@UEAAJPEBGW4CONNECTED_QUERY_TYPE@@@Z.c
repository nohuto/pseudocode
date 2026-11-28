/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z @ 0x1801BF570
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z @ 0x1801B1C78 (--$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionDa.c)
 *     McTemplateU0qz_EventWriteTransfer @ 0x1801C1C18 (McTemplateU0qz_EventWriteTransfer.c)
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z @ 0x1801DA4AC (-SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v3; // ebp
  RTL_SRWLOCK *v7; // rbx
  const unsigned __int16 *v8; // rdx
  CImpressionData *v9; // rcx
  __int64 v10; // rcx
  const unsigned __int16 *v11; // r9
  RTL_SRWLOCK *v13; // [rsp+40h] [rbp+8h] BYREF
  const unsigned __int16 *v14; // [rsp+48h] [rbp+10h] BYREF

  v14 = a2;
  v3 = 0;
  if ( !a3 )
  {
    v7 = (RTL_SRWLOCK *)(a1 + 376);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 376));
    v13 = v7;
    *(_DWORD *)(a1 + 388) = 1;
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 224));
  *(_DWORD *)(a1 + 344) = 0;
  v13 = (RTL_SRWLOCK *)(a1 + 224);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
    v3 = Microsoft::WRL::Details::MakeAndInitialize<CImpressionData,CImpressionData,unsigned short const * &>(
           (CImpressionData **)(a1 + (a3 != 0 ? 240LL : 232LL)),
           &v14);
    if ( v3 >= 0 )
    {
      v8 = (const unsigned __int16 *)&pszDefault;
      if ( a3 )
        v9 = *(CImpressionData **)(a1 + 240);
      else
        v9 = *(CImpressionData **)(a1 + 232);
      if ( *(_QWORD *)(a1 + 352) )
        v8 = *(const unsigned __int16 **)(a1 + 352);
      v3 = CImpressionData::SetErrorTracingData(v9, v8);
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + (a3 != 0 ? 240LL : 232LL)));
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v13);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    v11 = L"empty";
    if ( a2 )
      v11 = a2;
    McTemplateU0qz_EventWriteTransfer(v10, &ConnectedSearch_SetActiveImpressionGuid, (unsigned int)v3, v11);
  }
  return (unsigned int)v3;
}
