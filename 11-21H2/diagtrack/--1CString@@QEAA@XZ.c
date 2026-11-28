/*
 * XREFs of ??1CString@@QEAA@XZ @ 0x1801373A4
 * Callers:
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$9 @ 0x180315FCF (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$9.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$6 @ 0x180315FE1 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$6.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$5 @ 0x180315FF3 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$5.c)
 *     _CTpUtils::GetXblSandboxId_::_1_::dtor$0 @ 0x180316005 (_CTpUtils--GetXblSandboxId_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$4 @ 0x180316017 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$4.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$8 @ 0x180316029 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$8.c)
 *     _CTpArgumentSet::SetArgumentUInt64_::_1_::dtor$0 @ 0x18031603B (_CTpArgumentSet--SetArgumentUInt64_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$0 @ 0x18031605F (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$0.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$1 @ 0x180316071 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$1.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$2 @ 0x180316083 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$2.c)
 *     _CTpRequestMessage::PopulateHardwareSection_::_1_::dtor$3 @ 0x180316095 (_CTpRequestMessage--PopulateHardwareSection_--_1_--dtor$3.c)
 *     _CTpUtils::GetCommercialId_::_1_::dtor$0 @ 0x1803160A7 (_CTpUtils--GetCommercialId_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$0 @ 0x1803160B9 (_OsInformation--PopulateOsInformation_--_1_--dtor$0.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$1 @ 0x1803160CB (_OsInformation--PopulateOsInformation_--_1_--dtor$1.c)
 *     _OsInformation::PopulateOsInformation_::_1_::dtor$2 @ 0x1803160DD (_OsInformation--PopulateOsInformation_--_1_--dtor$2.c)
 * Callees:
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 */

void __fastcall CString::~CString(CString *this)
{
  void *v2; // rcx

  v2 = *(void **)this;
  if ( v2 )
  {
    operator delete[](v2);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
}
