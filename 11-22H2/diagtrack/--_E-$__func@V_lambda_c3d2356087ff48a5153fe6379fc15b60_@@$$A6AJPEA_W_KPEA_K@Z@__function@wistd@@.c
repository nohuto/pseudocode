/*
 * XREFs of ??_E?$__func@V_lambda_c3d2356087ff48a5153fe6379fc15b60_@@$$A6AJPEA_W_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x180179510
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall wistd::__function::__func<_lambda_c3d2356087ff48a5153fe6379fc15b60_,long (wchar_t *,unsigned __int64,unsigned __int64 *)>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &wistd::__function::__base<void (_CMS_WNF_CONTAINER_STATE_PAYLOAD const &)>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
