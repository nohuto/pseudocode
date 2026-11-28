/*
 * XREFs of ?Clone@ETWForwarder@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@XZ @ 0x180227A60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180224FBC (--0ETWForwarder@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ETWForwarder::Clone(
        struct Microsoft::Diagnostics::ETWForwarder *a1,
        _QWORD *a2)
{
  _DWORD *v5; // [rsp+48h] [rbp+10h]

  v5 = operator new(0xA0uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWForwarder>::`vftable';
  Microsoft::Diagnostics::ETWForwarder::ETWForwarder((Microsoft::Diagnostics::ETWForwarder *)(v5 + 4), a1);
  *a2 = v5 + 4;
  a2[1] = v5;
  return a2;
}
