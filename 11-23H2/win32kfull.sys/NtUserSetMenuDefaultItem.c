/*
 * XREFs of NtUserSetMenuDefaultItem
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     _SetMenuDefaultItem
 */

__int64 __fastcall NtUserSetMenuDefaultItem(__int64 a1, unsigned int a2, int a3)
{
  int v6; // edi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-18h]
  char v16; // [rsp+68h] [rbp+20h] BYREF

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  SmartObjStackRefBase<tagMENU>::Init(v14, 0LL);
  v6 = 0;
  v15 = 0LL;
  v7 = ValidateHmenu(a1);
  v15 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=(v14, v7);
  if ( !SmartObjStackRef<tagMENU>::operator==((__int64)v14)
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v14[0] + 40LL) + 40LL) & 0x40) == 0 )
  {
    v8 = v15;
    if ( !v15 )
    {
      v8 = *(_QWORD *)v14[0];
    }
    v6 = SetMenuDefaultItem(v8, a2, a3);
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>(v14);
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return v6;
}
