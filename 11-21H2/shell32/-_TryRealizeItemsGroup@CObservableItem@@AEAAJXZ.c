/*
 * XREFs of ?_TryRealizeItemsGroup@CObservableItem@@AEAAJXZ @ 0x18045AEEC
 * Callers:
 *     ?SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z @ 0x180456FB0 (-SetItem@CObservableItem@@UEAAJPEAUIItem@@@Z.c)
 *     ?_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z @ 0x18045AAF8 (-_TryGetItemsGroupProperty@CObservableItem@@AEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800EB624 (--4-$ComPtr@UIWaitCursorManager@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectWithItemCollection@@@Z @ 0x18044E680 (--$MakeAndInitialize@VCObservableItemCollection@@UIObjectWithItemCollection@@$$V@Details@WRL@Mic.c)
 *     ?_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z @ 0x1804576C8 (-_ConfigureGroupCollectionImageManager@CObservableItem@@AEAAJPEAUIItemCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CObservableItem::_TryRealizeItemsGroup(CObservableItem *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, void *, GUID *, __int64 *); // rbx
  int v4; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **); // rdi
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v9)(_QWORD, GUID *, __int64 *); // rdi
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-30h] BYREF
  __int64 v15; // [rsp+58h] [rbp-28h] BYREF
  struct IItemCollection *v16; // [rsp+60h] [rbp-20h] BYREF
  __int64 v17; // [rsp+68h] [rbp-18h] BYREF
  __int64 v18; // [rsp+70h] [rbp-10h] BYREF

  v18 = 0LL;
  v2 = *((_QWORD *)this + 19);
  v3 = *(__int64 (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v2 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  v4 = v3(v2, &unk_1806BE408, &GUID_56028b02_396d_4bf4_ad8d_03494890aee0, &v18);
  if ( v4 >= 0 )
  {
    v16 = 0LL;
    v5 = v18;
    v6 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, const PROPERTYKEY *, GUID *, struct IItemCollection **))(*(_QWORD *)v18 + 24LL);
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
    v4 = v6(v5, 0LL, 0LL, 0LL, 0LL, &PKEY_Null, &GUID_39651294_8f5c_452a_9dcb_75ea630399e4, &v16);
    if ( v4 < 0 )
      goto LABEL_22;
    v4 = CObservableItem::_ConfigureGroupCollectionImageManager(this, v16);
    if ( v4 < 0 )
      goto LABEL_22;
    v7 = *((_QWORD *)this + 20);
    if ( v7 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IItemCollection *))(*(_QWORD *)v7 + 24LL))(v7, 0LL, v16);
LABEL_22:
      Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
      goto LABEL_23;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CObservableItemCollection,IObjectWithItemCollection,>(&v14);
    if ( v4 < 0 || (v4 = (*v14)[3](v14, 0LL, (__int64 *)v16), v4 < 0) )
    {
LABEL_21:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_22;
    }
    v15 = 0LL;
    v8 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
    v9 = **v14;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    v4 = v9(v8, &GUID_0fb0a64f_6895_424a_bc33_a555cff7ffe3, &v15);
    if ( v4 >= 0 )
    {
      if ( *((_QWORD *)this + 22) )
      {
        v10 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 56LL))(v15);
      }
      else
      {
        if ( *((_QWORD *)this + 23) )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 48LL))(v15, 0LL);
          if ( v4 < 0 )
            goto LABEL_19;
        }
        if ( !*((_QWORD *)this + 24) )
        {
LABEL_16:
          v17 = 0LL;
          v11 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v14;
          v12 = **v14;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          v4 = v12(v11, &GUID_9715007e_ea54_470a_aa65_c31cadde5c75, &v17);
          if ( v4 >= 0 )
            v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v17 + 48LL))(v17, *((_QWORD *)this + 25));
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
          goto LABEL_19;
        }
        v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 48LL))(v15, 1LL);
      }
      v4 = v10;
      if ( v10 >= 0 )
        goto LABEL_16;
    }
LABEL_19:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
    if ( v4 >= 0 )
      Microsoft::WRL::ComPtr<IWaitCursorManager>::operator=((__int64 *)this + 20, (__int64 *)&v14);
    goto LABEL_21;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)v4;
}
