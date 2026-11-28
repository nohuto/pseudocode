/*
 * XREFs of ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802FD400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5EE8 (--$As@UIShellItemArray@@@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ?GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z @ 0x1802FDE8C (-GetSelectedItems@CAppInstanceView@@AEAAJPEAPEAUIObjectCollection@@@Z.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ @ 0x1803003D4 (-IsWinRTPickerUsingCFD@CAppInstanceView@@AEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAppInstanceView::GetItemObject(CAppInstanceView *this, int a2, const struct _GUID *a3, void **a4)
{
  int SelectedItems; // ebx
  __int64 v7; // rax
  CAppInstanceView *v8; // rsi
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h] BYREF
  struct IObjectCollection *v12; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  SelectedItems = -2147467263;
  v11 = 0LL;
  if ( a2 == 1 )
  {
    v7 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
      v7 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDataObject.Data4;
    if ( !v7 )
    {
      v8 = (CAppInstanceView *)((char *)this - 40);
      if ( CAppInstanceView::IsWinRTPickerUsingCFD((CAppInstanceView *)((char *)this - 40)) )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
        SelectedItems = CAppInstanceView::GetSelectedItems(v8, &v12);
        if ( SelectedItems >= 0 )
        {
          v10 = 0LL;
          SelectedItems = Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
                            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v12,
                            &v10);
          if ( SelectedItems >= 0 )
            SelectedItems = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
                              v10,
                              0LL,
                              &BHID_DataObject,
                              a3,
                              a4);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return (unsigned int)SelectedItems;
}
