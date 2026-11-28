/*
 * XREFs of ?SetValue@CNarratorVoicesSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18007BFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z @ 0x18007CCDC (-_FindVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAPEBUSSpeechVoice@123@PEBG_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::SetValue(RTL_SRWLOCK *this, HSTRING string)
{
  RTL_SRWLOCK *v2; // rbp
  unsigned int v5; // edi
  const unsigned __int16 *StringRawBuffer; // rax
  bool v7; // r8
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *Voice; // rax
  const struct SystemSettings::DataModel::CNarratorVoicesSetting::SSpeechVoice *v9; // rbx
  _WORD *pvData; // rcx
  __int64 v11; // rax
  LSTATUS v12; // eax

  v2 = this + 37;
  v5 = 0;
  AcquireSRWLockExclusive(this + 37);
  StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
  Voice = SystemSettings::DataModel::CNarratorVoicesSetting::_FindVoice(
            (SystemSettings::DataModel::CNarratorVoicesSetting *)this,
            StringRawBuffer,
            v7);
  v9 = Voice;
  if ( Voice )
  {
    if ( this[32].Ptr != Voice )
    {
      if ( *((_BYTE *)Voice + 72) || (pvData = (_WORD *)*((_QWORD *)Voice + 3)) != 0LL && *pvData )
        pvData = *(_WORD **)Voice;
      v11 = -1LL;
      do
        ++v11;
      while ( pvData[v11] );
      v12 = SHSetValueW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Narrator\\NoRoam",
              L"SpeechVoice",
              1u,
              pvData,
              2 * v11 + 2);
      if ( v12 )
      {
        if ( v12 > 0 )
          v5 = (unsigned __int16)v12 | 0x80070000;
        else
          v5 = v12;
      }
      else
      {
        this[32].Ptr = v9;
      }
    }
  }
  else
  {
    v5 = -2147024809;
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return v5;
}
