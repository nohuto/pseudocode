/*
 * XREFs of ?SetActiveImpression@CConnectedSearchShellService@@UEAAJPEBGW4CONNECTED_QUERY_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCImpressionData@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCImpressionData@@AEAPEBG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SetErrorTracingData@CImpressionData@@QEAAJPEBG@Z
 *     McTemplateU0qz_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchShellService::SetActiveImpression(__int64 a1, const unsigned __int16 *a2, int a3)
{
  int v3; // ebp
  RTL_SRWLOCK *v7; // rbx
  const unsigned __int16 *v8; // rdx
  RTL_SRWLOCK *v9; // rcx
  __int64 v10; // rcx
  const wchar_t *v11; // r9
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
           (RTL_SRWLOCK **)(a1 + (a3 != 0 ? 240LL : 232LL)),
           &v14);
    if ( v3 >= 0 )
    {
      v8 = &pszDefault;
      if ( a3 )
      {
        v9 = *(RTL_SRWLOCK **)(a1 + 240);
      }
      else
      {
        v9 = *(RTL_SRWLOCK **)(a1 + 232);
      }
      if ( *(_QWORD *)(a1 + 352) )
      {
        v8 = *(const unsigned __int16 **)(a1 + 352);
      }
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
    {
      v11 = a2;
    }
    McTemplateU0qz_EventWriteTransfer(v10, &ConnectedSearch_SetActiveImpressionGuid, v3, v11);
  }
  return (unsigned int)v3;
}
