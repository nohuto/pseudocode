/*
 * XREFs of xxxCalcMenuBar
 * Callers:
 *     NtUserCalcMenuBar
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ThreadUnlockMenuNoModify
 *     W32GetThreadWin32Thread
 *     xxxMenuBarCompute
 */

__int64 __fastcall xxxCalcMenuBar(__int64 a1, int a2, int a3, unsigned int a4, _DWORD *a5)
{
  __int64 ThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  __int128 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+58h] [rbp-8h]

  ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
  v17 = (__int64 *)gSmartObjNullRef;
  v18 = *(_QWORD *)(ThreadWin32Thread + 1520);
  *(_QWORD *)(ThreadWin32Thread + 1520) = &v18;
  v19 = 0LL;
  v21 = 0LL;
  v10 = *(_QWORD *)(a1 + 40);
  v20 = 0LL;
  if ( (*(_BYTE *)(v10 + 31) & 0xC0) != 0x40 && (v11 = *(_QWORD *)(a1 + 168)) != 0 )
  {
    SmartObjStackRefBase<tagMENU>::operator=((__int64 *)&v17, v11);
    v13 = v19;
    if ( !v19 )
    {
      v13 = *v17;
    }
    *(_DWORD *)(*(_QWORD *)(v13 + 40) + 40LL) |= 0x200u;
    ThreadLock(v13, (__int64)&v20);
    xxxMenuBarCompute(&v17, a1, a4, a2, a5[2] - *a5 - a2 - a3);
    v14 = *(_DWORD *)(*v17 + 68);
    ThreadUnlockMenuNoModify((__int64)&v20, v15, v16);
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v17);
    return v14;
  }
  else
  {
    SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)&v17);
    return 0LL;
  }
}
