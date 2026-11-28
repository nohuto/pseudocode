/*
 * XREFs of ??1OOPContextMenuWrapper@@UEAA@XZ @ 0x1802BAD5C
 * Callers:
 *     ??_GOOPContextMenuWrapper@@UEAAPEAXI@Z @ 0x1802BAF00 (--_GOOPContextMenuWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050FD4 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800DE694 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@std@@@?$_List_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHBITMAP__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAX@std@@@1@PEAU01@@Z @ 0x1802BA6F4 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$unique_any_t@V-$unique_storage@U-$resource_polic.c)
 */

void __fastcall OOPContextMenuWrapper::~OOPContextMenuWrapper(OOPContextMenuWrapper *this)
{
  __int64 v2; // rcx

  std::_Deallocate<16,0>(*((void **)this + 9), (*((_QWORD *)this + 10) - *((_QWORD *)this + 9)) & 0xFFFFFFFFFFFFFFF8uLL);
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 0LL;
  std::_List_node<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>,void *>::_Free_non_head<std::allocator<std::_List_node<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HBITMAP__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HBITMAP__ *,HBITMAP__ *,0,std::nullptr_t>>>,void *>>>(
    v2,
    *((_QWORD *)this + 7));
  std::_Deallocate<16,0>(*((void **)this + 7), 0x18uLL);
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 9) = -1073741823;
}
