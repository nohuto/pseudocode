/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800B5714
 * Callers:
 *     ??1CCursor@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B57F0 (--1CCursor@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800BC2EC (-OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1800BEA24 (-UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV-$ComPtr@UIStorageFile@Storage@Wind.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(
        HCURSOR *a1)
{
  HCURSOR v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return DestroyCursor(v1);
  return result;
}
