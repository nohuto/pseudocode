/*
 * XREFs of ??_EMarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180291420
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802911A4 (--1MarkupMetricFieldInfo@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MarkupMetricFieldInfo *__fastcall Microsoft::Diagnostics::MarkupMetricFieldInfo::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupMetricFieldInfo *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupMetricFieldInfo::~MarkupMetricFieldInfo(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
