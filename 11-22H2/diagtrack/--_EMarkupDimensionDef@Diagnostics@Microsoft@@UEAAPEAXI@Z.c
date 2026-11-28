/*
 * XREFs of ??_EMarkupDimensionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802913A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18029105C (--1MarkupDimensionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MarkupDimensionDef *__fastcall Microsoft::Diagnostics::MarkupDimensionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupDimensionDef *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupDimensionDef::~MarkupDimensionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
