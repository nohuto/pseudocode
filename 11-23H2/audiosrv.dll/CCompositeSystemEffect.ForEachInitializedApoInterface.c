/*
 * XREFs of ?ForEachInitializedApoInterface@CCompositeSystemEffect@@UEAAJ$$QEAV?$function@$$A6AJPEAUIAudioProcessingObject@@U_GUID@@I@Z@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??A?$CSimpleArray@U_GUID@@V?$CSimpleArrayEqualHelper@U_GUID@@@ATL@@@ATL@@QEAAAEAU_GUID@@H@Z
 *     ??A?$CSimpleArray@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@V?$CSimpleArrayEqualHelper@V?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@@ATL@@@ATL@@QEAAAEAV?$ComPtr@UIAudioProcessingObject@@@WRL@Microsoft@@H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCompositeSystemEffect::ForEachInitializedApoInterface(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // edi
  __int128 v6; // xmm6
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  __int128 v11; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  int v13; // [rsp+80h] [rbp+8h] BYREF
  __int64 v14; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a1 + 96);
  v3 = 0;
  if ( v2 <= 0 )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v13 = v2 - v3 - 1;
    v6 = *(_OWORD *)ATL::CSimpleArray<_GUID,ATL::CSimpleArrayEqualHelper<_GUID>>::operator[](
                      (struct _GUID *)(a1 + 88),
                      v3);
    v14 = *(_QWORD *)ATL::CSimpleArray<Microsoft::WRL::ComPtr<IAudioProcessingObject>,ATL::CSimpleArrayEqualHelper<Microsoft::WRL::ComPtr<IAudioProcessingObject>>>::operator[](
                       a1 + 104,
                       v3);
    v7 = *(_QWORD *)(a2 + 56);
    v11 = v6;
    if ( !v7 )
    {
      std::_Xbad_function_call();
      __debugbreak();
      JUMPOUT(0x180095FE3LL);
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int128 *, int *))(*(_QWORD *)v7 + 16LL))(v7, &v14, &v11, &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      break;
    }
    v2 = *(_DWORD *)(a1 + 96);
    if ( ++v3 >= v2 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    827LL,
    (__int64)"avcore\\audiocore\\server\\lib\\audioserviceutil\\systemeffect.cpp",
    (const char *)(unsigned int)v8);
  return v9;
}
