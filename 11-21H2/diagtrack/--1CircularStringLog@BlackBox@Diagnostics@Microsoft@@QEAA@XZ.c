/*
 * XREFs of ??1CircularStringLog@BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012AED0
 * Callers:
 *     ??1BlackBox@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012ACA8 (--1BlackBox@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::BlackBox::BlackBox_::_1_::dtor$3 @ 0x18030F2C3 (_Microsoft--Diagnostics--BlackBox--BlackBox_--_1_--dtor$3.c)
 * Callees:
 *     ?_Tidy@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18012AEFC (-_Tidy@-$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V-$allocator@UTimeStampedStri.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::CircularStringLog::~CircularStringLog(
        Microsoft::Diagnostics::BlackBox::CircularStringLog *this)
{
  std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Tidy((char *)this + 88);
  _Mtx_destroy_in_situ(this);
}
