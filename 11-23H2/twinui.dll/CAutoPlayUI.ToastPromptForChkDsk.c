/*
 * XREFs of ?ToastPromptForChkDsk@CAutoPlayUI@@UEAAJPEBGPEAH1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHFormatResMessageArgAlloc
 */

__int64 __fastcall CAutoPlayUI::ToastPromptForChkDsk(CAutoPlayUI *this, const unsigned __int16 *a2, int *a3, int *a4)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v9; // rcx
  int SystemToastPrompt; // esi
  HANDLE EventW; // rax
  signed int LastError; // eax
  struct ISystemToastPrompt *v13; // rdi
  __int64 (__fastcall *v14)(struct ISystemToastPrompt *, __int64, __int64 *); // rsi
  __int64 (__fastcall *v15)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rsi
  __int64 (__fastcall *v16)(struct ISystemToastPrompt *, __int64, __int64, HSTRING); // rsi
  const unsigned __int16 *v17; // rdx
  __int64 (__fastcall *v18)(struct ISystemToastPrompt *, __int64, HSTRING, int *); // rsi
  HSTRING *v19; // rax
  int v20; // edx
  _BYTE *v21; // rcx
  BOOL v22; // eax
  __int64 v24; // [rsp+30h] [rbp-39h] BYREF
  struct ISystemToastPrompt *v25; // [rsp+38h] [rbp-31h] BYREF
  int v26; // [rsp+40h] [rbp-29h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+50h] [rbp-19h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v9 = *((_QWORD *)this + 2);
  SystemToastPrompt = 0;
  if ( v9 )
  {
    WaitForSingleObject(*(HANDLE *)(v9 + 368), 0xFFFFFFFF);
    LeaveCriticalSection(v4);
    WaitForSingleObject(*((HANDLE *)this + 8), 0xFFFFFFFF);
    EnterCriticalSection(v4);
  }
  if ( ((*((_QWORD *)this + 9) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    *((_QWORD *)this + 9) = EventW;
    if ( !EventW )
    {
      LastError = GetLastError();
      SystemToastPrompt = LastError;
      if ( LastError > 0 )
      {
        SystemToastPrompt = (unsigned __int16)LastError | 0x80070000;
      }
    }
    *((_BYTE *)this + 80) = SystemToastPrompt >= 0;
  }
  LeaveCriticalSection(v4);
  *a3 = 0;
  *a4 = 0;
  if ( SystemToastPrompt >= 0 )
  {
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
    SystemToastPrompt = GetSystemToastPrompt(&v25);
    if ( SystemToastPrompt >= 0 )
    {
      v24 = 0LL;
      v13 = v25;
      v14 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v25 + 48LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
      SystemToastPrompt = v14(v13, 5LL, &v24);
      if ( SystemToastPrompt >= 0 )
      {
        v15 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v13 + 56LL);
        Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, a2);
        SystemToastPrompt = v15(v13, v24, 1LL, string[0]);
        if ( SystemToastPrompt >= 0 )
        {
          SystemToastPrompt = SHFormatResMessageArgAlloc((HMODULE)&_ImageBase, 0x270Bu, (WCHAR *)&pv);
          if ( SystemToastPrompt >= 0 )
          {
            v16 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v13 + 56LL);
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)string,
              (const unsigned __int16 *)pv);
            SystemToastPrompt = v16(v13, v24, 2LL, string[0]);
            if ( SystemToastPrompt >= 0 )
            {
              v18 = *(__int64 (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v13 + 32LL);
              v19 = Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[29])v17);
              SystemToastPrompt = v18(v13, v24, *v19, &v26);
              if ( SystemToastPrompt >= 0 )
              {
                EnterCriticalSection(v4);
                v20 = v26;
                v21 = (char *)this + 80;
                v22 = !v26 && *v21;
                *a3 = v22;
                *a4 = v20 == 1;
                *v21 = 0;
                LeaveCriticalSection(v4);
              }
            }
            CoTaskMemFree(pv);
          }
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v24);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v25);
  }
  return (unsigned int)SystemToastPrompt;
}
