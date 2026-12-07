/*
 * XREFs of ?IsIndependentInputWindow@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?DoesBelongToForeground@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?DoesBelongToForegroundThread@CInputDest@@QEBA_NW4ForegroundCheck@1@@Z
 *     ?HandlePointerNodeWithTarget@CTouchProcessor@@AEAA?AW4PointerNodeWithTargetHandling@1@PEBUCPointerInfoNode@@IPEAU3@@Z
 * Callees:
 *     ?IsCompositionInput@CInputDest@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 */

char __fastcall CInputDest::IsIndependentInputWindow(CInputDest *this)
{
  char v2; // bl
  int v3; // ecx
  bool v4; // al

  v2 = 0;
  if ( CInputDest::IsCompositionInput(this) )
  {
    if ( *((_DWORD *)this + 23) == 2 && *((_QWORD *)this + 10) )
    {
      if ( qword_1C028E4D8 )
      {
        v3 = qword_1C028E4D8();
      }
      else
      {
        v3 = 0;
      }
      v4 = v3 != 0;
    }
    else
    {
      v4 = 0;
    }
    if ( v4 )
    {
      return 1;
    }
  }
  return v2;
}
