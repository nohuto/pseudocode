/*
 * XREFs of ??_GInlineMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027FE20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027FA70 (--1InlineMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::InlineMetricFieldInfo *__fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::`scalar deleting destructor'(
        Microsoft::Diagnostics::InlineMetricFieldInfo *this,
        char a2)
{
  Microsoft::Diagnostics::InlineMetricFieldInfo::~InlineMetricFieldInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
