/*
 * XREFs of ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000A188
 * Callers:
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70 (-WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50 (-WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x140066250 (-Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 * Callees:
 *     ?FreeCredentials@CGlobalStore@@QEAAXXZ @ 0x14000A618 (-FreeCredentials@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 */

__int64 __fastcall CGlobalStore::SetCredentials(HANDLE *this, const void **a2)
{
  DWORD v4; // esi
  _OWORD *v5; // rax
  int i; // r12d
  DWORD LastError; // eax
  HANDLE CurrentProcess; // rax
  DWORD v9; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r9
  __int64 v13; // rcx
  SIZE_T v14; // rdi
  SIZE_T v15; // rbx
  HANDLE v16; // rax
  ULONG_PTR MaximumWorkingSetSize[6]; // [rsp+28h] [rbp-30h] BYREF
  DWORD Flags; // [rsp+70h] [rbp+18h] BYREF
  ULONG_PTR MinimumWorkingSetSize; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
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
        if ( !v4 )
          memcpy_0(*((void **)this[14] + 2), a2[2], *((unsigned int *)a2 + 2));
        goto LABEL_30;
      }
      LastError = GetLastError();
      v4 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids, LastError);
      }
      if ( v4 != 1453 )
        goto LABEL_30;
      CurrentProcess = GetCurrentProcess();
      if ( !GetProcessWorkingSetSizeEx(CurrentProcess, &MinimumWorkingSetSize, MaximumWorkingSetSize, &Flags) )
      {
        v9 = GetLastError();
        v4 = v9;
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 21LL;
          v12 = v9;
LABEL_19:
          WPP_SF_D(*((_QWORD *)v10 + 2), v11, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids, v12);
          goto LABEL_30;
        }
        goto LABEL_30;
      }
      v13 = (unsigned int)(2 * *((_DWORD *)a2 + 2));
      v14 = MinimumWorkingSetSize;
      if ( MinimumWorkingSetSize + v13 > MinimumWorkingSetSize )
        v14 = MinimumWorkingSetSize + (unsigned int)(2 * *((_DWORD *)a2 + 2));
      v15 = MaximumWorkingSetSize[0];
      if ( v13 + MaximumWorkingSetSize[0] > MaximumWorkingSetSize[0] )
        v15 = v13 + MaximumWorkingSetSize[0];
      v16 = GetCurrentProcess();
      if ( !SetProcessWorkingSetSizeEx(v16, v14, v15, 0) )
        break;
    }
    v4 = GetLastError();
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 4) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 22LL;
      v12 = v4;
      goto LABEL_19;
    }
  }
  else
  {
    v4 = 14;
  }
LABEL_30:
  if ( v4 )
    CGlobalStore::FreeCredentials((CGlobalStore *)this);
  return v4;
}
