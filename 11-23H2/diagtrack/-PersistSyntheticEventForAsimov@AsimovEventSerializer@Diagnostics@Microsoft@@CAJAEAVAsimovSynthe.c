/*
 * XREFs of ?PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@_N@Z @ 0x18017F288
 * Callers:
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 * Callees:
 *     ?UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180043240 (-UpdateCloudControllablePropertiesFromSettings@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAX.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A1B7C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C8C18 (-IsSampledIn@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180122A04 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@@Z @ 0x18017F1E4 (-PersistAgentSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticE.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180189FBC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEventForAsimov(
        struct Microsoft::Diagnostics::AsimovSyntheticEvent *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // si
  unsigned int v5; // ebx
  __int64 v7; // r8
  const char *v8; // r9
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 result; // rax
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = a3;
  v5 = a2;
  LOBYTE(a2) = a3;
  try
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::UpdateCloudControllablePropertiesFromSettings(a1, a2, a3, a4);
    if ( !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(a1)
      || ((v9 = *((_DWORD *)a1 + 70), (*((_BYTE *)a1 + 696) & 0x40) == 0) ? (v10 = v9 >> 3) : (v10 = v9 >> 2),
          (v10 & 1) != 0) )
    {
      if ( v4 || Microsoft::Diagnostics::AsimovSyntheticEvent::IsSampledIn(a1) )
      {
        if ( (((_WORD)qword_18045626A - 2) & 0xFFFD) != 0 )
          result = Microsoft::Diagnostics::AsimovEventSerializer::PersistHostSyntheticEvent(a1, v5, v7, v8);
        else
          result = Microsoft::Diagnostics::AsimovEventSerializer::PersistAgentSyntheticEvent(a1);
      }
      else
      {
        result = wil::details::in1diag3::Return_Win32(
                   retaddr,
                   (void *)0x241,
                   (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                   (const char *)0x510);
      }
    }
    else
    {
      result = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x23C,
                 (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                 (const char *)0x510);
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x246,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimoveventserializer.cpp",
                           v12);
  }
  return result;
}
