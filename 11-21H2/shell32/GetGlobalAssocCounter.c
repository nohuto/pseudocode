/*
 * XREFs of GetGlobalAssocCounter @ 0x180007810
 * Callers:
 *     ?_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z @ 0x180091D40 (-_ComputeThumbailIDFromRecoveryEntry@@YAJPEBURECOVERY_ENTRY@@PEAUWTS_THUMBNAILID@@@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 GetGlobalAssocCounter()
{
  int Value; // ebx
  char v2; // di
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v4; // [rsp+38h] [rbp+10h] BYREF

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_ASSOCCHANGED);
  if ( Value != dword_180755668 )
  {
    v2 = 0;
    if ( (int)SHRegGetDWORD(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v3) >= 0 )
    {
      v2 = 1;
      dword_180755664 = v3;
    }
    if ( (int)SHRegGetDWORD(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"GlobalAssocChangedCounter",
                &v4) < 0 )
    {
      if ( !v2 )
        return (unsigned int)(dword_180755664 + dword_180755660);
    }
    else
    {
      dword_180755660 = v4;
    }
    dword_180755668 = Value;
  }
  return (unsigned int)(dword_180755664 + dword_180755660);
}
