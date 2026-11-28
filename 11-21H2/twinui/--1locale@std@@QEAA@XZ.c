/*
 * XREFs of ??1locale@std@@QEAA@XZ @ 0x18021BBC8
 * Callers:
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@H@Z @ 0x18021BD1C (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@H@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::dtor$1 @ 0x18021BE5E (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--dtor$1.c)
 *     ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@J@Z @ 0x18021BEBC (--6-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAAAEAV01@J@Z.c)
 *     _std::basic_ostream_unsigned_short_std::char_traits_unsigned_short___::operator___::_1_::dtor$1_0 @ 0x18021C000 (_std--basic_ostream_unsigned_short_std--char_traits_unsigned_short___--operator___--_1_--dtor$1_.c)
 *     ??_Glocale@std@@QEAAPEAXI@Z @ 0x18021DE08 (--_Glocale@std@@QEAAPEAXI@Z.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180226BB4 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     _std::num_put_unsigned_short_std::ostreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Fput_::_1_::dtor$0 @ 0x180226FF6 (_std--num_put_unsigned_short_std--ostreambuf_iterator_unsigned_short_std--char_traits_unsigned_s.c)
 *     _std::num_put_unsigned_short_std::ostreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Fput_::_1_::dtor$2 @ 0x18022700E (_std--num_put_unsigned_short_std--ostreambuf_iterator_unsigned_short_std--char_trai_ea_18022700E.c)
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x180227898 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     _std::num_put_unsigned_short_std::ostreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Iput_::_1_::dtor$0 @ 0x180227BCC (_std--num_put_unsigned_short_std--ostreambuf_iterator_unsigned_short_std--char_trai_ea_180227BCC.c)
 *     _std::num_put_unsigned_short_std::ostreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::_Iput_::_1_::dtor$2 @ 0x180227BE4 (_std--num_put_unsigned_short_std--ostreambuf_iterator_unsigned_short_std--char_trai_ea_180227BE4.c)
 *     ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z @ 0x180229640 (-do_put@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@MEBA-A_ea_180229640.c)
 *     _std::num_put_unsigned_short_std::ostreambuf_iterator_unsigned_short_std::char_traits_unsigned_short_____::do_put_::_1_::dtor$0 @ 0x180229824 (_std--num_put_unsigned_short_std--ostreambuf_iterator_unsigned_short_std--char_trai_ea_180229824.c)
 *     ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z @ 0x180229C34 (-init@-$basic_ios@GU-$char_traits@G@std@@@std@@IEAAXPEAV-$basic_streambuf@GU-$char_traits@G@std@.c)
 *     _std::basic_ios_unsigned_short_std::char_traits_unsigned_short___::init_::_1_::dtor$1 @ 0x180229D1A (_std--basic_ios_unsigned_short_std--char_traits_unsigned_short___--init_--_1_--dtor$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::locale::~locale(std::locale *this)
{
  __int64 v1; // rcx
  void (__fastcall ***v2)(_QWORD, __int64); // rax

  v1 = *(_QWORD *)this;
  if ( v1 )
  {
    v2 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
    if ( v2 )
      (**v2)(v2, 1LL);
  }
}
