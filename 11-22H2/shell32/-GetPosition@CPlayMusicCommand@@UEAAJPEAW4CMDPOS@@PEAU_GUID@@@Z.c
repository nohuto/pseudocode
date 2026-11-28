/*
 * XREFs of ?GetPosition@CPlayMusicCommand@@UEAAJPEAW4CMDPOS@@PEAU_GUID@@@Z @ 0x1800E5540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPlayMusicCommand::GetPosition(CPlayMusicCommand *this, enum CMDPOS *a2, struct _GUID *a3)
{
  __int64 result; // rax

  *(_DWORD *)a2 = 2;
  result = 0LL;
  *a3 = UICID_DefaultVerb;
  return result;
}
