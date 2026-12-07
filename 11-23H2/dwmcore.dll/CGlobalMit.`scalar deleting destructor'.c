/*
 * XREFs of ??_GCGlobalMit@@UEAAPEAXI@Z
 * Callers:
 *     ?Create@CGlobalMit@@SAJPEAVCComposition@@PEAPEAV1@@Z
 * Callees:
 *     ??1CGlobalMit@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

wil::details **__fastcall CGlobalMit::`scalar deleting destructor'(wil::details **this, char a2)
{
  CGlobalMit::~CGlobalMit(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
