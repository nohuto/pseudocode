/*
 * XREFs of ?Initialize@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803632A0
 * Callers:
 *     ?IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z @ 0x180363600 (-IsSupported@CSyncSettingsProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z @ 0x1803633B0 (-InitializeProcessInformation@CSyncSettingsProvider@@AEAAJK@Z.c)
 */

__int64 __fastcall CSyncSettingsProvider::Initialize(CSyncSettingsProvider *this, unsigned int a2)
{
  unsigned int v3; // esi
  HRESULT Instance; // edx
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, PCWSTR, _QWORD, char *, char *); // rbx
  PCWSTR StringRawBuffer; // rax
  _DWORD *v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax

  v3 = 0;
  Instance = CSyncSettingsProvider::InitializeProcessInformation(this, a2);
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 5);
    Instance = CoCreateInstance(
                 &CLSID_DeviceAccessPolicyManager,
                 0LL,
                 1u,
                 &GUID_02a175a2_f59b_4490_8008_da0592239633,
                 (LPVOID *)this + 5);
    if ( Instance >= 0 )
    {
      v5 = *((_QWORD *)this + 5);
      v6 = *(__int64 (__fastcall **)(__int64, PCWSTR, _QWORD, char *, char *))(*(_QWORD *)v5 + 24LL);
      StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 3), 0LL);
      v8 = (_DWORD *)((char *)this + 56);
      v9 = v6(v5, StringRawBuffer, 0LL, (char *)this + 48, (char *)this + 56);
      Instance = v9;
      if ( v9 == -2147024894 )
      {
        Instance = 0;
      }
      else if ( v9 < 0 )
      {
        return (unsigned int)Instance;
      }
      if ( *v8 )
      {
        v10 = *((_QWORD *)this + 6);
        while ( 1 )
        {
          v11 = 32LL * v3;
          if ( *(_DWORD *)(v11 + v10 + 8) == 3 )
            break;
          if ( ++v3 >= *v8 )
            goto LABEL_12;
        }
        *((_BYTE *)this + 17) = 1;
        *((_DWORD *)this + 9) = *(_DWORD *)(v11 + v10 + 24);
      }
LABEL_12:
      *((_BYTE *)this + 16) = 1;
    }
  }
  return (unsigned int)Instance;
}
