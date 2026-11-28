/*
 * XREFs of ??_E?$_Ref_count_obj2@VPicFileInfoFilterDef@Diagnostics@Microsoft@@@std@@UEAAPEAXI@Z @ 0x180116C70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_Ref_count_obj2<Microsoft::Diagnostics::PicFileInfoFilterDef>::`vector deleting destructor'(
        _QWORD *a1,
        char a2)
{
  *a1 = &std::_Ref_count_obj2<Microsoft::Diagnostics::PicFileInfoFilterDef>::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0x90uLL);
  return a1;
}
