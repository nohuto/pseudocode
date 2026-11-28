/*
 * XREFs of ?LoadFromStream@CDUISizerElement@@QEAAJXZ @ 0x180020CB4
 * Callers:
 *     ?LayoutInitialized@CDUISizerElement@@UEAAJXZ @ 0x1800208A0 (-LayoutInitialized@CDUISizerElement@@UEAAJXZ.c)
 * Callees:
 *     ?_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z @ 0x18001810C (-_GetLogicalContainerSize@CDUISizerElement@@AEAAJPEAH@Z.c)
 *     ?_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180020DF4 (-_WriteMaxxedOutToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180020E30 (-_WriteLoadedToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180020E6C (-_WriteVisibleToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z @ 0x180020EA8 (-_WriteSizeToPropBag@CDUISizerElement@@AEAAJH@Z.c)
 *     ?GetInitialSize@CDUISizerElement@@QEAAHXZ @ 0x180020EE4 (-GetInitialSize@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetFramePersistType@CDUISizerElement@@QEAAHXZ @ 0x180020F40 (-GetFramePersistType@CDUISizerElement@@QEAAHXZ.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x180020F9C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ @ 0x18002125C (-GetInitialMaxxedOut@CDUISizerElement@@QEAA_NXZ.c)
 *     ?GetInitialVisibility@CDUISizerElement@@QEAA_NXZ @ 0x1800212B8 (-GetInitialVisibility@CDUISizerElement@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z @ 0x1806961D8 (-_ReadSizerValuesFromStream@@YAJPEAUIStream@@PEAH111H@Z.c)
 */

__int64 __fastcall CDUISizerElement::LoadFromStream(CDUISizerElement *this)
{
  int v2; // edi
  bool InitialMaxxedOut; // al
  int v4; // ecx
  int v5; // esi
  int v6; // ecx
  int FramePersistType; // eax
  void (__fastcall ***v8)(_QWORD, int *); // rcx
  int v9; // eax
  struct IStream *v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+80h] [rbp+38h] BYREF
  int InitialSize; // [rsp+88h] [rbp+40h] BYREF
  int v14; // [rsp+90h] [rbp+48h] BYREF
  int v15; // [rsp+98h] [rbp+50h] BYREF

  *((_DWORD *)this + 70) = 1;
  if ( *((_DWORD *)this + 73) == 1 )
  {
    CDUISizerElement::_WriteVisibleToPropBag(this, 0);
  }
  else
  {
    InitialSize = CDUISizerElement::GetInitialSize(this);
    v2 = InitialSize;
    InitialMaxxedOut = CDUISizerElement::GetInitialMaxxedOut(this);
    v4 = *((_DWORD *)this + 64);
    v5 = InitialMaxxedOut;
    v14 = InitialMaxxedOut;
    if ( (v4 & 1) != 0 )
      v6 = 1;
    else
      v6 = (v4 & 2) == 0 && CDUISizerElement::GetInitialVisibility(this);
    v12 = v6;
    *((_DWORD *)this + 69) = 0;
    FramePersistType = CDUISizerElement::GetFramePersistType(this);
    if ( (int)CElementWithSite::GetPersistStream(this, FramePersistType, 0, &v11) >= 0 )
    {
      CDUISizerElement::_GetLogicalContainerSize((DirectUI::Element **)this, &v15);
      _ReadSizerValuesFromStream(v11, &InitialSize, &v12, &v14, (int *)this + 69, v15);
      ((void (__fastcall *)(struct IStream *))v11->lpVtbl->Release)(v11);
      v2 = InitialSize;
      v5 = v14;
    }
    v8 = (void (__fastcall ***)(_QWORD, int *))*((_QWORD *)this + 367);
    if ( v8 )
      (**v8)(v8, &v12);
    if ( (*((_DWORD *)this + 64) & 0x30000) != 0 && (unsigned __int16)*((_DWORD *)this + 64) != 0 )
    {
      v12 = *((_DWORD *)this + 64) & 1;
    }
    else
    {
      v9 = v12;
      if ( *((_DWORD *)this + 73) == 2 )
        v9 = 1;
      v12 = v9;
    }
    CDUISizerElement::_WriteSizeToPropBag(this, v2);
    CDUISizerElement::_WriteVisibleToPropBag(this, v12);
    CDUISizerElement::_WriteMaxxedOutToPropBag(this, v5);
    CDUISizerElement::_WriteLoadedToPropBag(this, 1);
  }
  *((_DWORD *)this + 71) = 0;
  *((_DWORD *)this + 70) = 0;
  return 0LL;
}
