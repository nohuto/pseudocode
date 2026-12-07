/*
 * XREFs of ?ScrutinizeFontLoad@@YAJW4_W32KFontSourceType@@PEBG@Z
 * Callers:
 *     ?bCreateSectionFromHandle@@YAHPEAXPEBGPEAU_FILEVIEW@@HPEAHE@Z
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAVPDEVOBJ@@I@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAU_FONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAU_FONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 *     ?IsCurrentProcessUmfdHostNoLock@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?IsCurrentThreadAddInitialFontsThread@UmfdHostLifeTimeManager@@SA_NXZ
 *     ?LogFontLoadAttempt@@YAXPEAXW4_W32KFontSourceType@@PEBGH@Z
 */

NTSTATUS __fastcall ScrutinizeFontLoad(__int64 a1, const wchar_t *a2)
{
  unsigned int v3; // esi
  __int64 v4; // rcx
  __int64 v5; // rcx
  _KTHREAD *CurrentThread; // rcx
  PEPROCESS ThreadProcess; // rax
  NTSTATUS result; // eax
  NTSTATUS v9; // edi
  struct UmfdTls *v10; // rax
  __int64 v11; // rcx
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  HANDLE ProcessHandle; // [rsp+60h] [rbp+18h] BYREF
  int ProcessInformation; // [rsp+68h] [rbp+20h] BYREF
  int v16; // [rsp+6Ch] [rbp+24h]

  ProcessHandle = 0LL;
  v3 = a1;
  if ( !UmfdHostLifeTimeManager::IsCurrentThreadAddInitialFontsThread(a1)
    || (result = _wcsicmp(L"\\SystemRoot\\System32\\winsrv.dll", a2)) != 0 )
  {
    v16 = 0;
    ProcessInformation = 9;
    if ( UmfdHostLifeTimeManager::IsCurrentProcessUmfdHostNoLock(v4)
      && *(_BYTE *)(*(_QWORD *)(SGDGetSessionState(v5) + 32) + 23560LL) )
    {
      v10 = UmfdTls::EnsureTls();
      if ( !v10 )
      {
        return STATUS_NO_MEMORY;
      }
      v11 = *((_QWORD *)v10 + 3);
      if ( !v11 )
      {
        return STATUS_NO_MEMORY;
      }
      CurrentThread = *(_KTHREAD **)(v11 + 16);
      if ( !CurrentThread )
      {
        return STATUS_NO_MEMORY;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
    }
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    result = ObOpenObjectByPointer(ThreadProcess, 0x200u, 0LL, 0x400u, (POBJECT_TYPE)PsProcessType, 0, &ProcessHandle);
    if ( result >= 0 )
    {
      v9 = ZwQueryInformationProcess(ProcessHandle, ProcessMitigationPolicy, &ProcessInformation, 8u, 0LL);
      if ( v9 >= 0 )
      {
        if ( (v16 & 1) != 0 )
        {
          v12 = &word_1C031336C;
          if ( a2 )
          {
            v12 = a2;
          }
          LogFontLoadAttempt(ProcessHandle, v3, (__int64)v12, 1u);
          v9 = STATUS_ACCESS_DENIED;
        }
        else if ( (v16 & 2) != 0 )
        {
          v13 = &word_1C031336C;
          if ( a2 )
          {
            v13 = a2;
          }
          LogFontLoadAttempt(ProcessHandle, v3, (__int64)v13, 0);
        }
      }
      ZwClose(ProcessHandle);
      return v9;
    }
  }
  return result;
}
