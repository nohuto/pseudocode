/*
 * XREFs of ?Save@CDateGroupingDescription@@UEAAJPEAUIStream@@H@Z @ 0x18028DC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CDateGroupingDescription::Save(CDateGroupingDescription *this, struct IStream *a2)
{
  int result; // eax

  result = IStream_Write(a2, (char *)this + 12, 4u);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, (char *)this + 16, 8u);
    if ( result >= 0 )
      return IStream_Write(a2, (char *)this + 24, 8u);
  }
  return result;
}
