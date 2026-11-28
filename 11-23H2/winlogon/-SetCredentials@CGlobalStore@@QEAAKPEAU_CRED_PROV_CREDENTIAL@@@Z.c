/*
 * XREFs of ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140038504
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012B00 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14007E14C (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 */

__int64 __fastcall CGlobalStore::SetCredentials(HANDLE *this, const void **a2)
{
  DWORD LastError; // esi
  _OWORD *v5; // rax
  int i; // r15d
  HANDLE CurrentProcess; // rax
  CUser *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  SIZE_T v11; // rdi
  SIZE_T v12; // rbx
  HANDLE v13; // rax
  ULONG_PTR MaximumWorkingSetSize[6]; // [rsp+28h] [rbp-30h] BYREF
  DWORD Flags; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR MinimumWorkingSetSize; // [rsp+78h] [rbp+20h] BYREF

  LastError = 0;
  v5 = HeapAlloc(this[1], 8u, 0x18uLL);
  this[14] = v5;
  if ( v5
    && (*v5 = *(_OWORD *)a2,
        *((_QWORD *)v5 + 2) = a2[2],
        (*((_QWORD *)this[14] + 2) = VirtualAlloc(0LL, *((unsigned int *)a2 + 2), 0x1000u, 4u)) != 0LL) )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 10 || VirtualLock(*((LPVOID *)this[14] + 2), *((unsigned int *)a2 + 2)) )
      {
        if ( !LastError )
          memcpy_0(*((void **)this[14] + 2), a2[2], *((unsigned int *)a2 + 2));
        goto LABEL_30;
      }
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids);
      }
      if ( LastError != 1453 )
        goto LABEL_30;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessWorkingSetSizeEx(CurrentProcess, &MinimumWorkingSetSize, MaximumWorkingSetSize, &Flags) )
      {
        LastError = GetLastError();
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v9 = 21LL;
LABEL_19:
          WPP_SF_D(*((_QWORD *)v8 + 2), v9, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids);
          goto LABEL_30;
        }
        goto LABEL_30;
      }
      v10 = (unsigned int)(2 * *((_DWORD *)a2 + 2));
      v11 = MinimumWorkingSetSize;
      if ( MinimumWorkingSetSize + v10 > MinimumWorkingSetSize )
        v11 = MinimumWorkingSetSize + (unsigned int)(2 * *((_DWORD *)a2 + 2));
      v12 = MaximumWorkingSetSize[0];
      if ( v10 + MaximumWorkingSetSize[0] > MaximumWorkingSetSize[0] )
        v12 = v10 + MaximumWorkingSetSize[0];
      v13 = GetCurrentProcess();
      if ( !SetProcessWorkingSetSizeEx(v13, v11, v12, 0) )
        break;
    }
    LastError = GetLastError();
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v9 = 22LL;
      goto LABEL_19;
    }
  }
  else
  {
    LastError = 14;
  }
LABEL_30:
  if ( LastError )
    CGlobalStore::FreeCredentials((CGlobalStore *)this);
  return LastError;
}
