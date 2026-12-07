/*
 * XREFs of xxxGetMenuItemRect
 * Callers:
 *     NtUserGetMenuItemRect
 * Callees:
 *     ?GetMenuPwnd@@YAPEAUtagWND@@PEAU1@AEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     xxxMNRecomputeBarIfNeeded
 */

__int64 __fastcall xxxGetMenuItemRect(__int64 a1, __int64 **a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // r15
  __int64 MenuPwnd; // rbx
  int v8; // ebp
  __int64 v9; // rax
  int v10; // ebx
  int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  _DWORD *v17; // rax
  __int64 v18; // rdx
  int v19; // r8d
  int v20; // r9d
  _DWORD *v21; // rcx
  int v22; // ebx
  int v23; // esi
  __int64 result; // rax
  __int128 v25; // [rsp+20h] [rbp-38h] BYREF
  __int64 v26; // [rsp+30h] [rbp-28h]

  v4 = a3;
  *(_OWORD *)a4 = 0LL;
  MenuPwnd = a1;
  if ( a3 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  if ( !a1 || (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 4) != 0 )
  {
    MenuPwnd = GetMenuPwnd(a1, (__int64)a2);
    if ( !MenuPwnd )
    {
      return 0LL;
    }
  }
  v8 = *(_BYTE *)(*(_QWORD *)(MenuPwnd + 40) + 26LL) & 0x40;
  if ( (*(_DWORD *)(*(_QWORD *)(**a2 + 40) + 40LL) & 1) != 0 )
  {
    v9 = *(_QWORD *)(MenuPwnd + 40);
    v10 = (*(_BYTE *)(v9 + 26) & 0x40) != 0 ? *(_DWORD *)(v9 + 112) : *(_DWORD *)(v9 + 104);
    v11 = *(_DWORD *)(v9 + 108);
  }
  else
  {
    v25 = 0LL;
    v26 = 0LL;
    ThreadLockAlways(MenuPwnd, (__int64)&v25);
    xxxMNRecomputeBarIfNeeded(MenuPwnd, a2, v12, v13);
    v17 = *(_DWORD **)(MenuPwnd + 40);
    v10 = v8 ? v17[24] : v17[22];
    v11 = v17[23];
    ThreadUnlock1(v15, v14, v16);
  }
  if ( (unsigned int)v4 >= *(_DWORD *)(*(_QWORD *)(**a2 + 40) + 44LL) )
  {
    return 0LL;
  }
  v18 = *(_QWORD *)(**a2 + 88) + 96 * v4;
  v19 = *(_DWORD *)(*(_QWORD *)v18 + 72LL);
  *(_DWORD *)(a4 + 8) = v19;
  v20 = *(_DWORD *)(*(_QWORD *)v18 + 76LL);
  *(_DWORD *)(a4 + 12) = v20;
  v21 = *(_DWORD **)v18;
  if ( v8 )
  {
    v22 = v10 - (v21[16] + v21[18]);
  }
  else
  {
    v22 = v21[16] + v10;
  }
  v23 = v21[17] + v11;
  result = 1LL;
  *(_DWORD *)a4 += v22;
  *(_DWORD *)(a4 + 4) += v23;
  *(_DWORD *)(a4 + 8) = v19 + v22;
  *(_DWORD *)(a4 + 12) = v20 + v23;
  return result;
}
