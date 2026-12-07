/*
 * XREFs of SmProcessCreateRequest
 * Callers:
 *     SmpDirtyStoreCreate
 *     SmSetStoreInformation
 * Callees:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStInitialize@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     __security_check_cookie
 *     CmSiFreeMemory
 *     ExRaiseDatatypeMisalignment
 *     ExReleaseRundownProtection_0
 *     memset
 *     SeSinglePrivilegeCheck
 *     SmFirstTimeInit
 *     SmKmStoreAdd
 *     SmKmStoreCreatePrepare
 *     SmKmStoreDelete
 *     SmKmStoreRefFromStoreIndex
 *     SSHSupportAllocateNonPaged
 */

__int64 __fastcall SmProcessCreateRequest(__int64 a1, unsigned __int64 a2, int a3, char a4)
{
  __int64 v8; // rdi
  int v9; // esi
  __int64 v10; // rcx
  int TimeInit; // ebx
  int *v12; // r14
  int v13; // ecx
  PVOID NonPaged; // rax
  _EX_RUNDOWN_REF *v16; // rax
  signed __int32 v17[8]; // [rsp+0h] [rbp-148h] BYREF
  int v18; // [rsp+20h] [rbp-128h]
  _DWORD v19[3]; // [rsp+24h] [rbp-124h] BYREF
  __int64 v20; // [rsp+30h] [rbp-118h]
  PPRIVILEGE_SET Privileges; // [rsp+38h] [rbp-110h] BYREF
  _QWORD v22[2]; // [rsp+40h] [rbp-108h] BYREF
  _KPROCESS *Process; // [rsp+50h] [rbp-F8h]
  int v24; // [rsp+58h] [rbp-F0h]
  int v25; // [rsp+5Ch] [rbp-ECh]
  int *v26[8]; // [rsp+60h] [rbp-E8h] BYREF
  _OWORD v27[6]; // [rsp+A0h] [rbp-A8h] BYREF

  v20 = a1;
  Process = 0LL;
  v25 = 0;
  v8 = 0LL;
  memset(v19, 0, sizeof(v19));
  v9 = -1;
  v18 = -1;
  Privileges = 0LL;
  memset(v27, 0, 0x58uLL);
  if ( a3 != 88 )
  {
    TimeInit = -1073741306;
    goto LABEL_23;
  }
  if ( a4 )
  {
    if ( (a2 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v10 = 0x7FFFFFFF0000LL;
    if ( a2 < 0x7FFFFFFF0000LL )
    {
      v10 = a2;
    }
    *(_BYTE *)v10 = *(_BYTE *)v10;
    *(_BYTE *)(v10 + 87) = *(_BYTE *)(v10 + 87);
  }
  v27[0] = *(_OWORD *)a2;
  v27[1] = *(_OWORD *)(a2 + 16);
  v27[2] = *(_OWORD *)(a2 + 32);
  v27[3] = *(_OWORD *)(a2 + 48);
  v27[4] = *(_OWORD *)(a2 + 64);
  *(_QWORD *)&v27[5] = *(_QWORD *)(a2 + 80);
  memset(v26, 0, sizeof(v26));
  TimeInit = SmKmStoreCreatePrepare((unsigned int *)v27, a4, &Privileges, (__int64)v26);
  if ( TimeInit >= 0 )
  {
    v12 = v26[0];
    v13 = *v26[0];
    if ( (*v26[0] & 0x400FF) != 0x40000 || (v13 & 0x300) != 0 )
    {
      goto LABEL_35;
    }
    if ( !(_BYTE)v13 && (v13 & 0x160000) != 0x40000 && !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, a4) )
    {
      TimeInit = -1073741790;
      goto LABEL_23;
    }
    if ( (*v12 & 0x400FF) == 0x40000 && (unsigned int)v12[2] > 0x20000 )
    {
LABEL_35:
      TimeInit = -1073741637;
    }
    else
    {
      NonPaged = SSHSupportAllocateNonPaged(0x1A60uLL, 'tSms');
      v8 = (__int64)NonPaged;
      if ( NonPaged )
      {
        SMKM_STORE<SM_TRAITS>::SmStInitialize(NonPaged);
        TimeInit = SmFirstTimeInit(a1, v12[2], 4 - (unsigned int)((*v12 & 0x10000) != 0));
        if ( TimeInit >= 0 )
        {
          v26[4] = (int *)a1;
          v26[5] = *(int **)(a1 + 2008);
          v26[6] = *(int **)(a1 + 2000);
          *v12 |= 0x8000u;
          TimeInit = SMKM_STORE<SM_TRAITS>::SmStStart(v8, v26);
          if ( TimeInit >= 0 )
          {
            Process = 0LL;
            v25 = 0;
            v22[0] = (char *)v27 + 8;
            v22[1] = *(_QWORD *)(v8 + 6200);
            v24 = DWORD2(v27[1]);
            if ( (v27[0] & 0x200) != 0 )
            {
              Process = KeGetCurrentThread()->ApcState.Process;
            }
            TimeInit = SmKmStoreAdd(a1, v8, (__int64)v22, (int *)(v8 + 6016));
            if ( TimeInit >= 0 )
            {
              v18 = *(_DWORD *)(v8 + 6016);
              v9 = v18;
              _InterlockedOr(v17, 0);
              *(_BYTE *)(a1 + 2040) = 5;
              v8 = 0LL;
              *(_QWORD *)&v19[1] = 0LL;
              v19[0] = 1;
              TimeInit = 0;
              *(_DWORD *)(a2 + 80) = v9;
              if ( (v27[0] & 0x100) != 0 )
              {
                v9 = -1;
              }
            }
          }
        }
      }
      else
      {
        TimeInit = -1073741670;
      }
    }
  }
LABEL_23:
  if ( v9 != -1 )
  {
    v16 = (_EX_RUNDOWN_REF *)SmKmStoreRefFromStoreIndex(a1, v9 & 0x3FF);
    ExReleaseRundownProtection_0(v16 + 1);
  }
  if ( v8 )
  {
    SMKM_STORE<SM_TRAITS>::SmStCleanup(v8);
    CmSiFreeMemory((PPRIVILEGE_SET)v8);
  }
  if ( Privileges )
  {
    CmSiFreeMemory(Privileges);
  }
  return (unsigned int)TimeInit;
}
