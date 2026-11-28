/*
 * XREFs of ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyCursor@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B5FF4
 * Callers:
 *     ?OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800BC2EC (-OnCursorFileUpdated@CCursor@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV?$ComPtr@UIStorageFile@Storage@Windows@@@WRL@Microsoft@@@Z @ 0x1800BEA24 (-UpdateCursorFile@CCursor@DataModel@SystemSettings@@AEAAJAEAV-$ComPtr@UIStorageFile@Storage@Wind.c)
 * Callees:
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x180043A40 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18005BF04 (--1last_error_context@wil@@QEAA@XZ.c)
 */

HCURSOR *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyCursor(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>>::operator=(
        HCURSOR *a1,
        HCURSOR *a2)
{
  HCURSOR v4; // rsi
  HCURSOR v5; // rbp
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != a2 )
  {
    v4 = *a1;
    v5 = *a2;
    if ( *a1 )
    {
      wil::last_error_context::last_error_context((wil::last_error_context *)&v7);
      DestroyCursor(v4);
      wil::last_error_context::~last_error_context((wil::last_error_context *)&v7);
    }
    *a1 = v5;
    *a2 = 0LL;
  }
  return a1;
}
