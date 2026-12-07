/*
 * XREFs of NtUserSetMenuFlagRtoL
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 */

__int64 __fastcall NtUserSetMenuFlagRtoL(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+30h] [rbp-18h]
  char v12; // [rsp+58h] [rbp+10h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v12);
  SmartObjStackRefBase<tagMENU>::Init(v10, 0LL);
  v2 = 0LL;
  v11 = 0LL;
  v3 = ValidateHmenu(a1);
  v11 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v10, v3);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v10) )
  {
    v4 = v11;
    if ( !v11 )
    {
      v4 = *(_QWORD *)v10[0];
    }
    v2 = 1LL;
    *(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) |= 0x20u;
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v10);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v12);
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v2;
}
