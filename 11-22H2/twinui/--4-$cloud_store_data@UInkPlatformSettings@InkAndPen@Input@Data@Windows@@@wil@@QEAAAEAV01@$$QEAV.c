/*
 * XREFs of ??4?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1803E7134
 * Callers:
 *     ?Run@?$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V?$cloud_store_data@UInkPlatformSettings@InkAndPen@Input@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1803E81C0 (-Run@-$functor_wrapper_other@AEAV_lambda_6fdc6989a1bf9ccce3f87ad2dcecd4fe_@@V-$cloud_store_data@.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$nullable@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@G@2@$00@bond@@QEAAAEAV01@AEBV01@@Z @ 0x1803E71E8 (--4-$nullable@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@G@2@$00.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::InkAndPen::InkPlatformSettings>::operator=(
        __int64 a1,
        __int64 a2)
{
  char v4; // r8
  int v5; // r8d
  int v6; // ecx
  __int64 v7; // rax
  __int64 v8; // rcx

  v4 = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a1 + 2) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(a1 + 1) = v4;
  v5 = *(_DWORD *)(a2 + 8);
  *(_BYTE *)(a1 + 12) = *(_BYTE *)(a2 + 12);
  *(_DWORD *)(a1 + 8) = v5;
  bond::nullable<std::wstring,std::allocator<unsigned short>,1>::operator=(a1 + 16, a2 + 16);
  v6 = *(_DWORD *)(a2 + 68);
  *(_BYTE *)(a1 + 72) = *(_BYTE *)(a2 + 72);
  *(_DWORD *)(a1 + 68) = v6;
  LOBYTE(v6) = *(_BYTE *)(a2 + 77);
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(a2 + 78);
  *(_BYTE *)(a1 + 77) = v6;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  v7 = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v8 = *(_QWORD *)(a1 + 88);
  *(_QWORD *)(a1 + 88) = v7;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  *(_BYTE *)(a1 + 96) = *(_BYTE *)(a2 + 96);
  *(_BYTE *)(a1 + 97) = *(_BYTE *)(a2 + 97);
  *(_DWORD *)(a1 + 100) = *(_DWORD *)(a2 + 100);
  *(_BYTE *)(a1 + 104) = *(_BYTE *)(a2 + 104);
  return a1;
}
