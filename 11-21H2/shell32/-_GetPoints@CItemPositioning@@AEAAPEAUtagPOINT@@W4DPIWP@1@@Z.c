/*
 * XREFs of ?_GetPoints@CItemPositioning@@AEAAPEAUtagPOINT@@W4DPIWP@1@@Z @ 0x1804B72B8
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x1804B839C (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800722D0 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void *__fastcall CItemPositioning::_GetPoints(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rcx
  _QWORD *v5; // rsi
  SIZE_T v6; // rax
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  unsigned int v9; // eax
  unsigned __int64 v10; // rcx
  SIZE_T v11; // rax
  unsigned int i; // r8d
  __int64 v13; // rdx
  void *v15; // [rsp+20h] [rbp-50h] BYREF
  STGMEDIUM v16; // [rsp+28h] [rbp-48h] BYREF
  __int16 v17; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+48h] [rbp-28h]
  int v19; // [rsp+50h] [rbp-20h]
  int v20; // [rsp+54h] [rbp-1Ch]
  int v21; // [rsp+58h] [rbp-18h]

  v2 = 0;
  v15 = 0LL;
  if ( a2 == 1 )
  {
    v4 = *(_QWORD *)(a1 + 32);
    v20 = -1;
    v17 = word_180755610;
    v18 = 0LL;
    v19 = 1;
    v21 = 1;
    if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v4 + 24LL))(v4, &v17, &v16) >= 0 )
    {
      v5 = GlobalLock(v16.hBitmap);
      if ( v5 )
      {
        v6 = GlobalSize(v16.hBitmap);
        v7 = (unsigned int)(*(_DWORD *)(a1 + 24) + 1);
        if ( (unsigned int)(v6 >> 3) >= (unsigned int)v7
          && is_mul_ok(v7, 8uLL)
          && (int)CTLocalAllocPolicy::Alloc((void *)v7, 64, 8LL * (unsigned int)(*(_DWORD *)(a1 + 24) + 1), &v15) >= 0 )
        {
          do
          {
            v8 = v2++;
            *((_QWORD *)v15 + v8) = v5[v8];
          }
          while ( v2 <= *(_DWORD *)(a1 + 24) );
        }
        GlobalUnlock(v16.hBitmap);
      }
      ReleaseStgMedium(&v16);
    }
  }
  else if ( !a2 )
  {
    if ( *(_QWORD *)(a1 + 40) )
    {
      v9 = *(_DWORD *)(a1 + 24);
      v10 = v9 + 1;
      if ( (unsigned int)v10 >= v9 )
      {
        v11 = 8LL * (v9 + 1);
        if ( is_mul_ok(v10, 8uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v10, 64, v11, &v15) >= 0 )
        {
          for ( i = 1; i <= *(_DWORD *)(a1 + 24); *((_QWORD *)v15 + v13) = **(_QWORD **)(a1 + 40) )
            v13 = i++;
        }
      }
    }
  }
  return v15;
}
