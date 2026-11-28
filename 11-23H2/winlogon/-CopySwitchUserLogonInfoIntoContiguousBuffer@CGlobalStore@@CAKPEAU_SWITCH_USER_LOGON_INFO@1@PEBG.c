/*
 * XREFs of ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x14007EC38
 * Callers:
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007EEB4 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007F90C (-SetSwitchUserLogonInfo@CGlobalStore@@QEAAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400A5170 (-WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 * Callees:
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x14007FA90 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ?roundUpAddress@@YA_K_K@Z @ 0x14007FC38 (-roundUpAddress@@YA_K_K@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct _MSV1_0_INTERACTIVE_PROFILE *a4,
        unsigned __int64 a5,
        const unsigned __int16 *Src,
        struct _CRED_PROV_CREDENTIAL *a7,
        void *a8,
        struct CGlobalStore::_SWITCH_USER_LOGON_INFO *a9)
{
  void *v12; // r13
  const void *v13; // r10
  void *v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  struct _MSV1_0_INTERACTIVE_PROFILE *v17; // rbx
  unsigned int v18; // r8d
  int v19; // eax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // rax
  void *v23; // rbx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rcx

  if ( *((_DWORD *)a1 + 21)
    && a2
    && *((_DWORD *)a1 + 24)
    && a3
    && *((_DWORD *)a1 + 28)
    && a4
    && *((_DWORD *)a1 + 38)
    && a7
    && a8
    && *((_DWORD *)a7 + 2) )
  {
    *(_DWORD *)a9 = *(_DWORD *)a1;
    *((_DWORD *)a9 + 1) = *((_DWORD *)a1 + 1);
    *((_DWORD *)a9 + 2) = *((_DWORD *)a1 + 2);
    *((_DWORD *)a9 + 3) = *((_DWORD *)a1 + 3);
    *((_QWORD *)a9 + 2) = *((_QWORD *)a1 + 2);
    *((_QWORD *)a9 + 3) = *((_QWORD *)a1 + 3);
    *((_OWORD *)a9 + 2) = *((_OWORD *)a1 + 2);
    *((_OWORD *)a9 + 3) = *((_OWORD *)a1 + 3);
    *((_OWORD *)a9 + 4) = *((_OWORD *)a1 + 4);
    *((_DWORD *)a9 + 20) = *((_DWORD *)a1 + 20);
    *((_DWORD *)a9 + 21) = *((_DWORD *)a1 + 21);
    v12 = (void *)roundUpAddress((unsigned __int64)a9 + 168);
    memcpy_0(v12, v13, *((unsigned int *)a1 + 21));
    *((_QWORD *)a9 + 11) = v12;
    *((_DWORD *)a9 + 24) = *((_DWORD *)a1 + 24);
    v14 = (void *)roundUpAddress((unsigned __int64)v12 + *((unsigned int *)a9 + 21));
    memcpy_0(v14, a3, *((unsigned int *)a1 + 24));
    v15 = *((unsigned int *)a9 + 21);
    *((_QWORD *)a9 + 13) = v14;
    *((_DWORD *)a9 + 28) = *((_DWORD *)a1 + 28);
    v16 = roundUpAddress((unsigned __int64)v12 + v15);
    v17 = (struct _MSV1_0_INTERACTIVE_PROFILE *)roundUpAddress(v16 + *((unsigned int *)a9 + 24));
    memcpy_0(v17, a4, *((unsigned int *)a1 + 28));
    v18 = *((_DWORD *)a9 + 28);
    *((_QWORD *)a9 + 16) = v17;
    CGlobalStore::UpdateProfileBufferInternalPointers(v17, a5, v18);
    *((_QWORD *)a9 + 15) = *((_QWORD *)a9 + 16);
    v19 = *((_DWORD *)a1 + 34);
    if ( v19 )
    {
      v20 = (unsigned __int64)v12 + *((unsigned int *)a9 + 21);
      *((_DWORD *)a9 + 34) = v19;
      v21 = roundUpAddress(v20);
      v22 = roundUpAddress(v21 + *((unsigned int *)a9 + 24));
      v23 = (void *)roundUpAddress(v22 + *((unsigned int *)a9 + 28));
      memcpy_0(v23, Src, *((unsigned int *)a1 + 34));
      *((_QWORD *)a9 + 18) = v23;
    }
    else
    {
      *((_DWORD *)a9 + 34) = 0;
      *((_QWORD *)a9 + 18) = 0LL;
    }
    v24 = (unsigned __int64)v12 + *((unsigned int *)a9 + 21);
    *((_DWORD *)a9 + 38) = *((_DWORD *)a1 + 38);
    v25 = roundUpAddress(v24);
    v26 = roundUpAddress(v25 + *((unsigned int *)a9 + 24));
    v27 = roundUpAddress(v26 + *((unsigned int *)a9 + 28));
    v28 = roundUpAddress(v27 + *((unsigned int *)a9 + 34));
    v29 = -1LL;
    *(_OWORD *)v28 = *(_OWORD *)a7;
    *((_QWORD *)a9 + 20) = v28;
    if ( v28 + 24 >= v28 )
      v29 = v28 + 24;
    *(_QWORD *)(v28 + 16) = v29;
    memcpy_0((void *)v29, a8, *((unsigned int *)a7 + 2));
    return 0LL;
  }
  else
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(a1);
    return 87LL;
  }
}
