/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r9
  __int64 v9; // rdi
  char v10; // r14
  int ObjectProperties; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rdi
  unsigned int v14; // esi
  signed int LastError; // eax
  BOOL v17; // eax
  PSID v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  PSID pSid1; // [rsp+40h] [rbp-10h] BYREF
  PSID Sid; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+58h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  v23 = 0;
  *(_BYTE *)a3 = 0;
  v9 = ThreadLocalStoragePointer[v5];
  v24 = 0LL;
  if ( dword_180555644 > *(_DWORD *)(v9 + 4) )
  {
    Init_thread_header(&dword_180555644);
    if ( dword_180555644 == -1 )
    {
      *(DEVPROPKEY *)byte_180554E80 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_180554E94 = 0;
      qword_180554E98 = 0LL;
      Init_thread_footer(&dword_180555644);
    }
  }
  v10 = 1;
  ObjectProperties = DevGetObjectProperties(
                       2LL,
                       (__int64)a2,
                       0LL,
                       1LL,
                       (__int64)byte_180554E80,
                       (__int64)&v23,
                       (__int64)&v24);
  if ( ObjectProperties >= 0 )
  {
    v12 = v24;
    if ( v23 != 1 || *(_DWORD *)(v24 + 32) != 8210 || !*(_DWORD *)(v24 + 36) || !*(_QWORD *)(v24 + 40) )
    {
      DevFreeObjectProperties(v23, v24);
      v23 = 0;
      if ( dword_180555648 > *(_DWORD *)(v9 + 4) )
      {
        Init_thread_header(&dword_180555648);
        if ( dword_180555648 == -1 )
        {
          *(DEVPROPKEY *)byte_180554DE0 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
          dword_180554DF4 = 0;
          qword_180554DF8 = 0LL;
          Init_thread_footer(&dword_180555648);
        }
      }
      ObjectProperties = DevGetObjectProperties(
                           2LL,
                           (__int64)a2,
                           0LL,
                           1LL,
                           (__int64)byte_180554DE0,
                           (__int64)&v23,
                           (__int64)&v24);
      if ( ObjectProperties < 0 )
      {
LABEL_21:
        v12 = v24;
LABEL_22:
        DevFreeObjectProperties(v23, v12);
        return (unsigned int)ObjectProperties;
      }
      v12 = v24;
      if ( v23 != 1 || *(_DWORD *)(v24 + 32) != 8210 || !*(_DWORD *)(v24 + 36) || !*(_QWORD *)(v24 + 40) )
      {
        ObjectProperties = -2147418113;
        goto LABEL_22;
      }
    }
    v13 = *(const WCHAR **)(v12 + 40);
    v14 = *(_DWORD *)(v12 + 36);
    ObjectProperties = 0;
    if ( ConvertStringSidToSidW(StringSid, &Sid) )
    {
      goto LABEL_24;
    }
    LastError = GetLastError();
    ObjectProperties = LastError;
    if ( LastError > 0 )
    {
      ObjectProperties = (unsigned __int16)LastError | 0x80070000;
    }
    if ( ObjectProperties >= 0 )
    {
LABEL_24:
      while ( v14 >= 2 && *v13 )
      {
        pSid1 = 0LL;
        if ( v10 == 1 && !lstrcmpiW(v13, L"*") )
        {
          *(_BYTE *)a3 = 1;
          break;
        }
        ObjectProperties = AppContainerDeriveSidFromMoniker((__int64)v13, (__int64)&pSid1);
        if ( ObjectProperties >= 0 )
        {
          v17 = EqualSid(pSid1, Sid);
          v18 = pSid1;
          if ( v17 )
          {
            *(_BYTE *)a3 = 1;
            FreeSid(v18);
            break;
          }
          FreeSid(pSid1);
        }
        v10 = 0;
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( v13[v19] );
        v20 = (unsigned int)(v19 + 1);
        v13 += v20;
        v14 += -2 * v20;
      }
      FreeSid(Sid);
    }
    goto LABEL_21;
  }
  return (unsigned int)ObjectProperties;
}
