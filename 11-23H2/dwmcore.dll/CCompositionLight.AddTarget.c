/*
 * XREFs of ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 * Callers:
 *     ?AddSharedLights@CVisual@@AEAAJAEAV?$vector@ULightEntry@CVisual@@V?$allocator@ULightEntry@CVisual@@@std@@@std@@W4LightBehavior@@PEBVCResourceTable@@PEBII@Z
 *     ?AddTargets@CCompositionLight@@AEAAJPEAVCResourceTable@@IPEBXIW4LightBehavior@@@Z
 * Callees:
 *     ?AddLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Contains@?$DynArray@PEAVCVisual@@$0A@@@QEBA_NAEBQEAVCVisual@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCompositionLight::AddTarget(__int64 a1, unsigned __int64 a2, int a3, char a4)
{
  __int64 v8; // rcx
  unsigned __int64 v9; // r11
  unsigned int v10; // eax
  unsigned int v11; // edx
  int v12; // ebx
  signed __int32 v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  if ( DynArray<CVisual *,0>::Contains(a1 + 88 + (a3 != 0 ? 0x28 : 0), &v18) )
  {
    return 0LL;
  }
  v10 = *(_DWORD *)(v9 + 24);
  v11 = v10 + 1;
  if ( v10 + 1 < v10 )
  {
    v12 = -2147024362;
    MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    goto LABEL_10;
  }
  if ( v11 > *(_DWORD *)(v9 + 20) )
  {
    v14 = DynArrayImpl<0>::AddMultipleAndSet(v9, 8u, 1, &v18);
    v12 = v14;
    if ( v14 >= 0 )
    {
      goto LABEL_5;
    }
    MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, v14, 0xC0u, 0LL);
LABEL_10:
    v16 = 356LL;
    goto LABEL_12;
  }
  *(_QWORD *)(*(_QWORD *)v9 + 8LL * v10) = a2;
  *(_DWORD *)(v9 + 24) = v11;
LABEL_5:
  v12 = CVisual::AddLight(v18, a1, a3, a4);
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  v16 = 357LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\compositionlight.cpp",
    (const char *)(unsigned int)v12);
  return (unsigned int)v12;
}
