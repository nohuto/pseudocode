/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCFilePicker@@@Details@23@UIWeakReferenceSource@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ??$As@UIUnknown@@@?$ComPtr@VCCachedFileUpdateManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIUnknown@@@WRL@Microsoft@@@Details@12@@Z
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCFilePicker@@UICachedFileUpdateManager@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIPickerPrivateInitialization@@@23@U?$CloakedIid@UIPickerInitializationInfo@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CFilePicker>,IWeakReferenceSource,Windows::Storage::Pickers::ICachedFileUpdateManager>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // r8
  __int64 v6; // r9
  __int64 result; // rax
  __int64 v8; // r8
  _DWORD *v9; // rcx
  _QWORD *v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r10d

  if ( InlineIsEqualGUID(a2, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, a3, a1 + 16) )
  {
    goto LABEL_4;
  }
  result = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IPickerPrivateInitialization>,Microsoft::WRL::CloakedIid<IPickerInitializationInfo>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>>::CanCastTo(
             v6 + 8,
             a2);
  if ( (_DWORD)result != -2147467262 )
  {
    return result;
  }
  if ( InlineIsEqualGUID(a2, &GUID_00000038_0000_0000_c000_000000000046, v8, a1 + 328) )
  {
LABEL_4:
    *v5 = v6;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v9, &GUID_c7dd6874_0ec8_4b18_8e97_8205de94caec) )
  {
    *v10 = v11 + 8;
    return 0LL;
  }
  return v12;
}
