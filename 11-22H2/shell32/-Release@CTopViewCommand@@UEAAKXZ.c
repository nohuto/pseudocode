/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ @ 0x1801B5190
 * Callers:
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ @ 0x180171750 (-Release@CTopViewCommand@@WBA@EAAKXZ.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B50EC (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1801B50B0 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
