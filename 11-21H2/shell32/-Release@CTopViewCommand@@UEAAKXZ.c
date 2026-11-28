/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ @ 0x180327C00
 * Callers:
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ @ 0x18013C460 (-Release@CTopViewCommand@@WBA@EAAKXZ.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180326C2C (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x180326480 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
