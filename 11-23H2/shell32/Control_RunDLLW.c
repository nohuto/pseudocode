/*
 * XREFs of Control_RunDLLW @ 0x1802D6BB0
 * Callers:
 *     Control_RunDLL @ 0x1802D6AD0 (Control_RunDLL.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180088EAC (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x1800D84A4 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     ?Build@Amd64AttributeList@@QEAAHG@Z @ 0x1802D5014 (-Build@Amd64AttributeList@@QEAAHG@Z.c)
 *     ?ReleaseResources@Amd64AttributeList@@QEAAXXZ @ 0x1802D5E3C (-ReleaseResources@Amd64AttributeList@@QEAAXXZ.c)
 *     ?_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z @ 0x1802D6158 (-_GetIsAmd64CplOnArm64Host@@YAHPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Control_RunDLLW(HWND a1, HINSTANCE a2, unsigned __int16 *a3, int a4)
{
  int v5; // ebx
  __int64 v6; // rdx
  int IsAmd64CplOnArm64Host; // edi
  __int64 v8; // rdx
  WCHAR *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  WCHAR *v12; // rcx
  __int64 v13; // rax
  char *v14; // rdx
  WCHAR v15; // r8
  WCHAR *v16; // rax
  PVOID OldValue; // [rsp+50h] [rbp-B0h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL v19; // [rsp+70h] [rbp-90h] BYREF
  __int16 v20; // [rsp+78h] [rbp-88h]
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-80h] BYREF
  HLOCAL v22; // [rsp+E8h] [rbp-18h]
  WCHAR Buffer[520]; // [rsp+F0h] [rbp-10h] BYREF

  v5 = CPL_SwitchToOrLaunch(a1, a2, a3, a4, 7, 0LL, 0LL, 0LL);
  IsAmd64CplOnArm64Host = _GetIsAmd64CplOnArm64Host(a3, v6);
  if ( !v5 && ((unsigned int)IsOS_OS_WOW6432() || IsAmd64CplOnArm64Host) )
  {
    if ( GetSystemDirectoryW(Buffer, 0x208u) )
    {
      v8 = 520LL;
      v9 = Buffer;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v10 = (520 - v8) & -(__int64)(v8 != 0);
      if ( v8 )
      {
        v11 = 520 - v10;
        v12 = &Buffer[v10];
        if ( v10 != 520 )
        {
          v13 = 2147483646LL;
          v14 = (char *)((char *)L"\\RunDll32.exe Shell32.dll,Control_RunDLL " - (char *)v12);
          do
          {
            if ( !v13 )
              break;
            v15 = *(WCHAR *)((char *)v12 + (_QWORD)v14);
            if ( !v15 )
              break;
            *v12++ = v15;
            --v13;
            --v11;
          }
          while ( v11 );
        }
        v16 = v12 - 1;
        if ( v11 )
          v16 = v12;
        *v16 = 0;
        if ( v11 )
        {
          if ( (int)StringCchCatW(Buffer, 520LL, (char *)a3) >= 0 )
          {
            OldValue = 0LL;
            if ( !(unsigned int)IsOS_OS_WOW6432() || Wow64DisableWow64FsRedirection(&OldValue) )
            {
              memset_0(&StartupInfo.cb + 1, 0, 0x6CuLL);
              StartupInfo.cb = 112;
              v19 = 0LL;
              v20 = 0;
              if ( IsAmd64CplOnArm64Host )
              {
                if ( !(unsigned int)Amd64AttributeList::Build((Amd64AttributeList *)&v19) )
                {
LABEL_25:
                  if ( (unsigned int)IsOS_OS_WOW6432() )
                    Wow64RevertWow64FsRedirection(OldValue);
                  Amd64AttributeList::ReleaseResources(&v19);
                  return;
                }
                v22 = v19;
              }
              if ( CreateProcessW(0LL, Buffer, 0LL, 0LL, 0, 0x80000u, 0LL, 0LL, &StartupInfo, &ProcessInformation) )
              {
                WaitForSingleObject(ProcessInformation.hProcess, 0xFFFFFFFF);
                CloseHandle(ProcessInformation.hThread);
                CloseHandle(ProcessInformation.hProcess);
              }
              goto LABEL_25;
            }
          }
        }
      }
    }
  }
}
