/*
 * XREFs of ?CLSIDToStringW@@YAHAEBU_GUID@@PEAG@Z
 * Callers:
 *     ?_GetTsfImeCapabilities@InputProfileSettings@@AEAA_NAEBU_GUID@@0GPEAKPEAU2@@Z
 *     ?EnableKeyboard@InstallLayoutOrTipPrivateHelpers@@SAXGK_NAEAVCInputList@@0AEAVCInputDllRegKey@@2@Z
 *     ?GetCtfKeyString@input_profile_settings@@YAJAEBU_GUID@@0G_KPEAGI@Z
 *     ?InstallLayoutOrTipPrivateWorker@@YAHPEBGK@Z
 *     ?MakeCustomString@input_profile_settings@@YAJ_KAEBU_GUID@@1IPEAGI@Z
 *     ?ReadKeyboardRegistry@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputList@@AEAVCInputDllRegKey@@111@Z
 *     ?ReadSortOrder@InstallLayoutOrTipPrivateHelpers@@SAXAEAVCInputDllRegKey@@0AEAVCSortOrder@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CLSIDToStringW(const struct _GUID *a1, unsigned __int16 *a2)
{
  _BYTE *v3; // r10
  unsigned int v4; // r11d
  int v5; // r9d
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 result; // rax

  *a2 = 123;
  v3 = &unk_180394450;
  v4 = 0;
  v5 = 1;
  v6 = 1LL;
  do
  {
    if ( v6 >= 36 )
    {
      break;
    }
    if ( *v3 == 45 )
    {
      a2[v6] = 45;
    }
    else
    {
      v7 = (unsigned __int8)*v3;
      a2[v6] = a0123456789abcd[(unsigned __int64)*((unsigned __int8 *)&a1->Data1 + v7) >> 4];
      ++v5;
      a2[++v6] = a0123456789abcd[*((_BYTE *)&a1->Data1 + v7) & 0xF];
    }
    ++v4;
    ++v3;
    ++v5;
    ++v6;
  }
  while ( v4 < 0x14 );
  result = 1LL;
  *(_DWORD *)&a2[v5] = 125;
  return result;
}
