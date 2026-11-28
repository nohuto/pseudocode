/*
 * XREFs of ?FindExtensionInfoForAppUriHandlers@CImmersiveOpenWithUI@@AEAAJPEAPEAU?$IVectorView@PEAVExtensionInfo@Launch@Internal@System@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180265934
 * Callers:
 *     ?_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18026D70C (-_MakeDefault@CImmersiveOpenWithUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006C720 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2B0 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb_____lambda_ef4b602a192f47118e0ad07c209aacdb___ @ 0x1800B60F0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef4b602a192f4.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::FindExtensionInfoForAppUriHandlers(__int64 a1, _QWORD *a2)
{
  volatile signed __int32 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  _QWORD v8[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+10h]
  int v10; // [rsp+70h] [rbp+18h] BYREF
  _QWORD *v11; // [rsp+78h] [rbp+20h] BYREF
  volatile signed __int32 *v12; // [rsp+80h] [rbp+28h] BYREF
  __int64 v13; // [rsp+88h] [rbp+30h] BYREF

  v11 = a2;
  *a2 = 0LL;
  v8[0] = &v10;
  v8[1] = a1;
  v8[2] = &v11;
  v10 = -2147023741;
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb_____lambda_ef4b602a192f47118e0ad07c209aacdb___(
         &v12,
         (__int64)v8);
  v3 = (__int64)*v2;
  *v2 = 0LL;
  v4 = v12;
  v13 = v3;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v4);
  }
  v5 = SHTaskPoolQueueTask(0LL, 32LL, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v13);
  if ( (v5 & 0x80000000) != 0 )
  {
    v6 = 3088LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (const char *)v5);
    return v5;
  }
  v5 = v10;
  if ( v10 == -2147023741 )
    return 2147943555LL;
  if ( v10 < 0 )
  {
    v6 = 3093LL;
    goto LABEL_9;
  }
  return v5;
}
