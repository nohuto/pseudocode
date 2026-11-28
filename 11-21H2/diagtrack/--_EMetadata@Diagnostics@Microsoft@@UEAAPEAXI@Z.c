/*
 * XREFs of ??_EMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180211280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::Metadata *__fastcall Microsoft::Diagnostics::Metadata::`vector deleting destructor'(
        Microsoft::Diagnostics::Metadata *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::Metadata::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
