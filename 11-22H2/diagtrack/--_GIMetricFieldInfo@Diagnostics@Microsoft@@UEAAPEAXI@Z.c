/*
 * XREFs of ??_GIMetricFieldInfo@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027FD60
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IMetricFieldInfo *__fastcall Microsoft::Diagnostics::IMetricFieldInfo::`scalar deleting destructor'(
        Microsoft::Diagnostics::IMetricFieldInfo *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IMetricFieldInfo::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
