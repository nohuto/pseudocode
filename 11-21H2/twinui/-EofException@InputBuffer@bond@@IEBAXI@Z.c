/*
 * XREFs of ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180281D54
 * Callers:
 *     ??$Deserialize@H@?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@Z @ 0x180278E00 (--$Deserialize@H@-$value@CAEAV-$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@QEBAXAEAH@.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180279930 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??$Read@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18027996C (--$Read@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$CompactBinaryReader@VIn.c)
 *     ?Read@InputBuffer@bond@@QEAAXAEAE@Z @ 0x180282CFC (-Read@InputBuffer@bond@@QEAAXAEAE@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1800AADB3 (_CxxThrowException_0.c)
 *     ??0?$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ @ 0x18027E2C4 (--0-$basic_string_stream@$0EAA@@detail@bond@@QEAA@XZ.c)
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18027E718 (--0Exception@bond@@IEAA@PEBD@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z @ 0x180280144 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@I@Z.c)
 *     ??6?$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z @ 0x1802801B0 (--6-$basic_string_stream@$0EAA@@detail@bond@@QEAAAEAV012@PEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall __noreturn bond::InputBuffer::EofException(bond::InputBuffer *this, int a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  _QWORD pExceptionObject[8]; // [rsp+20h] [rbp-4A8h] BYREF
  _QWORD v12[138]; // [rsp+60h] [rbp-468h] BYREF

  v4 = bond::detail::basic_string_stream<1024>::basic_string_stream<1024>(v12);
  v5 = bond::detail::basic_string_stream<1024>::operator<<((__int64)v4, "Read out of bounds: ");
  v6 = bond::detail::basic_string_stream<1024>::operator<<(v5, a2);
  v7 = bond::detail::basic_string_stream<1024>::operator<<(v6, " bytes requested, offset: ");
  v8 = bond::detail::basic_string_stream<1024>::operator<<(v7, *((_DWORD *)this + 8));
  v9 = bond::detail::basic_string_stream<1024>::operator<<(v8, ", length: ");
  v10 = bond::detail::basic_string_stream<1024>::operator<<(v9, *((_DWORD *)this + 6));
  bond::Exception::Exception((bond::Exception *)pExceptionObject, *(char **)(v10 + 1048));
  pExceptionObject[0] = &bond::StreamException::`vftable';
  throw (bond::StreamException *)pExceptionObject;
}
