/*
 * XREFs of ??_GCFormatConverter@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFormatConverter@@MEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?__global_delete@@YAXPEAX_K@Z
 */

CFormatConverter *__fastcall CFormatConverter::`scalar deleting destructor'(CFormatConverter *this, char a2)
{
  CFormatConverter::~CFormatConverter(this);
  if ( (a2 & 1) != 0 )
  {
    if ( (a2 & 4) != 0 )
    {
      __global_delete(this);
    }
    else
    {
      operator delete(this);
    }
  }
  return this;
}
