/*
 * XREFs of ?SetFailedCountForSID@CFveAutoPtr@@QEAAKPEAXKPEAH@Z @ 0x1400AE494
 * Callers:
 *     ProcessLogonFailure @ 0x1400A6F9C (ProcessLogonFailure.c)
 *     ProcessLogonSuccess @ 0x1400A7180 (ProcessLogonSuccess.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140041194 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140056510 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z @ 0x1400AD778 (-FindEASLockOutEntryForSID@@YAHPEAU_USER_COUNT_ENTRY@@KPEAXPEAH@Z.c)
 *     ?PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z @ 0x1400AE37C (-PackEASLockoutData@@YAKPEAU_USER_COUNT_ENTRY@@KPEAPEAEPEAK@Z.c)
 *     SetLockoutCounter @ 0x1400AE788 (SetLockoutCounter.c)
 */

__int64 __fastcall CFveAutoPtr::SetFailedCountForSID(CFveAutoPtr *this, void *a2, int a3, int *a4)
{
  void *v8; // rdi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rdi
  DWORD LengthSid; // eax
  unsigned int v16; // eax
  unsigned int v17; // ebx
  HANDLE ProcessHeap; // rax
  __int64 v20; // [rsp+20h] [rbp-48h]
  unsigned int v21; // [rsp+70h] [rbp+8h] BYREF
  LPVOID lpMem; // [rsp+88h] [rbp+20h] BYREF

  v8 = 0LL;
  lpMem = 0LL;
  *a4 = 0;
  if ( !*(_DWORD *)this )
  {
    v9 = 21;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      21LL,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      881,
      L"Not Initialized",
      &pPassword);
    return v9;
  }
  if ( !*((_DWORD *)this + 1) )
    goto LABEL_23;
  if ( (unsigned int)FindEASLockOutEntryForSID(*((void ***)this + 3), *((_DWORD *)this + 8), a2, (int *)&v21) )
  {
    v10 = *((_QWORD *)this + 3);
    if ( *(_DWORD *)(v10 + 16LL * v21) == a3 )
      goto LABEL_23;
    *(_DWORD *)(v10 + 16LL * v21) = a3;
  }
  else
  {
    if ( !a3 )
      goto LABEL_23;
    v11 = *((unsigned int *)this + 8);
    if ( (unsigned int)v11 >= *((_DWORD *)this + 9) )
    {
      v9 = 8;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        8LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        913,
        L"No more room for new entry",
        &pPassword);
      return v9;
    }
    v12 = v21;
    if ( (unsigned int)v11 > v21 )
    {
      v13 = 16 * v11;
      do
      {
        LODWORD(v11) = v11 - 1;
        *(_OWORD *)(v13 + *((_QWORD *)this + 3)) = *(_OWORD *)(*((_QWORD *)this + 3) + 16LL * (unsigned int)v11);
        v13 -= 16LL;
      }
      while ( (unsigned int)v11 > (unsigned int)v12 );
    }
    v14 = 2 * v12;
    *(_DWORD *)(*((_QWORD *)this + 3) + 16 * v12) = a3;
    LengthSid = GetLengthSid(a2);
    memcpy_0((char *)this + 40, a2, LengthSid);
    *(_QWORD *)(*((_QWORD *)this + 3) + 8 * v14 + 8) = (char *)this + 40;
    ++*((_DWORD *)this + 8);
  }
  v9 = PackEASLockoutData(
         *((struct _USER_COUNT_ENTRY **)this + 3),
         *((_DWORD *)this + 8),
         (unsigned __int8 **)&lpMem,
         &v21);
  if ( v9 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v9,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      941,
      L"PackEASLockoutData",
      &pPassword);
    v8 = lpMem;
    goto LABEL_26;
  }
  v8 = lpMem;
  v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID, _QWORD))(**((_QWORD **)this + 16) + 56LL))(
          *((_QWORD *)this + 16),
          *((_QWORD *)this + 15),
          lpMem,
          v21);
  v17 = v16;
  if ( v16 )
  {
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v16,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      946,
      L"EasUpdateDeviceLockoutState",
      &pPassword);
    if ( v17 != -2144272177 && v17 != -2013200375 )
    {
      v9 = 1127;
      LODWORD(v20) = 956;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        1127LL,
        L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
        v20,
        L"EasUpdateDeviceLockoutState",
        &pPassword);
      goto LABEL_26;
    }
    *a4 = 1;
  }
LABEL_23:
  v9 = SetLockoutCounter(a2);
  if ( v9 )
  {
    LODWORD(v20) = 965;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      v9,
      L"onecore\\ds\\security\\eas\\policyengine\\extnlib\\fvewrappers.cpp",
      v20,
      L"SetLockoutCounter",
      &pPassword);
  }
  else
  {
    v9 = 0;
  }
LABEL_26:
  if ( v8 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  return v9;
}
