/*
 * XREFs of ?DoWork@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPreviewThumbnailDevirtualizeSelectionWorkItem::DoWork(
        CPreviewThumbnailDevirtualizeSelectionWorkItem *this)
{
  int EstimatedCount; // ebx
  unsigned int *v3; // rsi
  unsigned int v4; // r15d
  unsigned int v5; // r14d
  struct IUnknown *v7; // [rsp+20h] [rbp-30h] BYREF
  struct IUnknown *v8; // [rsp+28h] [rbp-28h] BYREF
  struct IShellItemArray *v9; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+38h] [rbp-18h] BYREF

  GIT_RegisterProgress(
    *((_DWORD *)this + 23),
    (__int64)&GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09,
    (unsigned int *)this + 24);
  v9 = 0LL;
  if ( *((_QWORD *)this + 9) )
  {
    EstimatedCount = CMarshaledInterface::_Unmarshal(
                       (CPreviewThumbnailDevirtualizeSelectionWorkItem *)((char *)this + 72),
                       &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                       (void **)&v9,
                       1);
    if ( EstimatedCount >= 0 )
    {
      if ( *((_DWORD *)this + 28) )
      {
        v8 = 0LL;
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))v9->lpVtbl->GetItemAt)(
                           v9,
                           0LL,
                           &v8);
        if ( EstimatedCount >= 0 )
        {
          v10 = 1;
          v7 = v8;
          Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 10);
          EstimatedCount = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                             (struct IUnknown *)this + 10,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v7,
                             &v10);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
      }
      else
      {
        v3 = (unsigned int *)((char *)this + 88);
        EstimatedCount = IShellItemArray_GetEstimatedCount(v9, (unsigned int *)this + 22);
        if ( EstimatedCount >= 0 )
        {
          v4 = *v3;
          if ( *v3 >= *((_DWORD *)this + 29) )
          {
            v4 = *((_DWORD *)this + 29);
          }
          *v3 = 0;
          v5 = 0;
          do
          {
            if ( v5 >= v4 )
            {
              break;
            }
            v8 = 0LL;
            EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, struct IUnknown **))v9->lpVtbl->GetItemAt)(
                               v9,
                               v5,
                               &v8);
            if ( EstimatedCount >= 0 )
            {
              ++*v3;
            }
            ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v8);
            ++v5;
          }
          while ( EstimatedCount >= 0 );
        }
      }
    }
  }
  else
  {
    EstimatedCount = -2147467259;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 23), &GUID_53f380e1_3cc3_4d8a_847d_aeeeeabb5d09, *((_DWORD *)this + 24));
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v9);
  return (unsigned int)EstimatedCount;
}
