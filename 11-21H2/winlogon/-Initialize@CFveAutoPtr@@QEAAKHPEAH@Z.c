/*
 * XREFs of ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z @ 0x1400977AC
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140014FC0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x14003B850 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     EasGetOSVolume @ 0x140096F48 (EasGetOSVolume.c)
 *     ?SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z @ 0x1400981B8 (-SortEASLockoutData@@YAXPEAU_USER_COUNT_ENTRY@@K@Z.c)
 *     ?UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z @ 0x1400982DC (-UnpackEASLockoutData@@YAKPEAEKPEAPEAU_USER_COUNT_ENTRY@@PEAK2@Z.c)
 *     ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z @ 0x140098748 (-CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z.c)
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x14009917C (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 *     ?SQMBitLockerIfNeeded@@YAXXZ @ 0x140099484 (-SQMBitLockerIfNeeded@@YAXXZ.c)
 */

__int64 __fastcall CFveAutoPtr::Initialize(CFveAutoPtr *this, __int64 a2, int *a3)
{
  size_t v5; // rdx
  signed int OSVolume; // eax
  __int64 v7; // r8
  unsigned int v8; // ebx
  int v9; // r13d
  const wchar_t *v10; // rbp
  int v11; // edx
  const wchar_t *v12; // rax
  unsigned int v13; // eax
  int v14; // ebx
  BOOL v15; // eax
  _QWORD *v16; // r15
  int EncryptHandle; // eax
  _QWORD *v18; // rbp
  int v19; // eax
  int v20; // eax
  unsigned int *v21; // rsi
  int v22; // eax
  unsigned int v23; // ebx
  HANDLE ProcessHeap; // rax
  LPVOID v25; // rax
  int v26; // eax
  unsigned int *v28; // [rsp+20h] [rbp-288h]
  unsigned int *v29; // [rsp+20h] [rbp-288h]
  unsigned int *v30; // [rsp+20h] [rbp-288h]
  unsigned int *v31; // [rsp+20h] [rbp-288h]
  int v32[4]; // [rsp+40h] [rbp-268h] BYREF
  wchar_t v33[264]; // [rsp+50h] [rbp-258h] BYREF

  memset_0(v33, 0, 0x208uLL);
  v32[0] = 0;
  if ( a3 )
    *a3 = 0;
  OSVolume = EasGetOSVolume(v33, v5);
  v7 = (unsigned int)OSVolume;
  if ( OSVolume )
  {
    if ( OSVolume < 0 )
    {
      v8 = (unsigned __int16)OSVolume;
      if ( (OSVolume & 0x1FFF0000) != 0x70000 )
        v8 = OSVolume;
    }
    else
    {
      v8 = 0;
    }
    v9 = 708;
    v10 = L"EasGetOSVolume";
    v11 = 707;
LABEL_9:
    v12 = v10;
    goto LABEL_46;
  }
  v13 = CheckThirdPartyStatus(v32);
  v8 = v13;
  if ( v13 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v13,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      715,
      L"CheckThirdPartyStatus",
      &pPassword);
    LODWORD(v28) = 716;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v28,
      L"CheckThirdPartyStatus",
      &pPassword);
LABEL_50:
    LODWORD(v29) = 802;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v8,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v29,
      L"Transforming the fvewarpper object to perform registry only check",
      &pPassword);
    *((_DWORD *)this + 1) = 0;
    goto LABEL_53;
  }
  v14 = v32[0];
  v15 = v32[0] == 0;
  *((_DWORD *)this + 27) = v15;
  if ( !v15 )
    SQMBitLockerIfNeeded();
  v16 = (_QWORD *)((char *)this + 128);
  EncryptHandle = EncryptHandle::CreateEncryptHandle((char *)this + 128, v14 == 0);
  v8 = EncryptHandle;
  v7 = (unsigned int)EncryptHandle;
  if ( EncryptHandle )
  {
    if ( EncryptHandle < 0 )
    {
      if ( (EncryptHandle & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)EncryptHandle;
      if ( v8 == 126 && a3 )
        *a3 = 1;
    }
    else
    {
      v8 = 0;
    }
    v9 = 733;
    v10 = L"EncryptHandle::CreateEncryptHandle";
    v11 = 732;
    goto LABEL_9;
  }
  v18 = (_QWORD *)((char *)this + 120);
  v19 = (*(__int64 (__fastcall **)(_QWORD, wchar_t *, __int64, char *))(*(_QWORD *)*v16 + 8LL))(
          *v16,
          v33,
          1LL,
          (char *)this + 120);
  v8 = v19;
  v7 = (unsigned int)v19;
  if ( v19 )
  {
    if ( v19 < 0 )
    {
      if ( (v19 & 0x1FFF0000) == 0x70000 )
        v8 = (unsigned __int16)v19;
    }
    else
    {
      v8 = 0;
    }
    v9 = 741;
    v10 = L"OpenVolume";
    v11 = 740;
    goto LABEL_9;
  }
  v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v16 + 16LL))(*v16, *v18, 0LL);
  *((_DWORD *)this + 1) = v20 == 0;
  if ( v20 )
    goto LABEL_52;
  v21 = (unsigned int *)((char *)this + 16);
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*(_QWORD *)*v16 + 40LL))(
          *v16,
          *v18,
          *((_QWORD *)this + 1),
          (char *)this + 16);
  v8 = v22;
  v7 = (unsigned int)v22;
  if ( !v22 )
  {
    v23 = *v21;
    if ( *v21 )
    {
      ProcessHeap = GetProcessHeap();
      v25 = HeapAlloc(ProcessHeap, 8u, v23);
      *((_QWORD *)this + 1) = v25;
      if ( !v25 )
      {
        v8 = 14;
        DbgPrintfW(
          1u,
          L"(0x%08x) %ws:%u : %ws:%ws\n",
          14LL,
          L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
          764,
          L"HeapAlloc",
          &pPassword);
        goto LABEL_50;
      }
      v26 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, char *))(*(_QWORD *)*v16 + 40LL))(
              *v16,
              *v18,
              v25,
              (char *)this + 16);
      v8 = v26;
      v7 = (unsigned int)v26;
      if ( v26 )
      {
        if ( v26 < 0 )
        {
          if ( (v26 & 0x1FFF0000) == 0x70000 )
            v8 = (unsigned __int16)v26;
        }
        else
        {
          v8 = 0;
        }
        v9 = 772;
        v11 = 771;
        goto LABEL_45;
      }
    }
    v8 = UnpackEASLockoutData(
           *((unsigned __int8 **)this + 1),
           *v21,
           (struct _USER_COUNT_ENTRY **)this + 3,
           (unsigned int *)this + 8,
           (unsigned int *)this + 9);
    if ( v8 )
    {
      LODWORD(v31) = 783;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        v8,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v31,
        L"UnpackEASLockoutData",
        &pPassword);
      goto LABEL_50;
    }
    SortEASLockoutData(*((struct _USER_COUNT_ENTRY **)this + 3), *((_DWORD *)this + 8));
LABEL_52:
    v8 = 0;
    goto LABEL_53;
  }
  if ( v22 < 0 )
  {
    if ( (v22 & 0x1FFF0000) == 0x70000 )
      v8 = (unsigned __int16)v22;
  }
  else
  {
    v8 = 0;
  }
  v9 = 755;
  v11 = 754;
LABEL_45:
  v12 = L"EasGetDeviceLockoutData";
  v10 = L"EasGetDeviceLockoutData";
LABEL_46:
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v7,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v11,
    v12,
    &pPassword);
  LODWORD(v30) = v9;
  DbgPrintfW(
    1u,
    L"(0x%08x) %ws:%u : %ws:%ws\n",
    v8,
    L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
    v30,
    v10,
    &pPassword);
  if ( v8 )
    goto LABEL_50;
LABEL_53:
  *(_DWORD *)this = 1;
  return v8;
}
