/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180011E60
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     DSA_SetItem @ 0x1800D1374 (DSA_SetItem.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // edi
  __int64 v2; // rbx
  int v4; // esi
  __int64 j; // r14
  __int64 v6; // rax
  __int64 v7; // r14
  __int64 v8; // rax
  int v9; // eax
  __int64 v11; // rax
  int i; // [rsp+20h] [rbp-28h] BYREF

  v1 = *((_DWORD *)this + 12);
  v2 = 0LL;
  if ( v1 >= 0 )
  {
    *((_DWORD *)this + 12) = *((_DWORD *)DSA_GetItemPtr(*((HDSA *)this + 5), v1) + 4);
  }
  else
  {
    v4 = **((_DWORD **)this + 5);
    if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized() || v4 > 48 )
    {
      for ( j = 0LL; j < 48; j += 8LL )
      {
        i = 0;
        v6 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(j + v6) + 144LL))(*(_QWORD *)(j + v6), &i);
        if ( v4 < i )
          v4 = i;
      }
    }
    v7 = 0LL;
    while ( v7 < 48 )
    {
      v8 = Global_WindowsStorage_Untyped_rgshil();
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v7 + v8) + 152LL))(
             *(_QWORD *)(v7 + v8),
             (unsigned int)(v4 + 1));
      v7 += 8LL;
      if ( v9 < 0 )
        goto LABEL_17;
    }
    if ( !DSA_SetItem(*((HDSA *)this + 5), v4, &unk_180828DA0) || (v1 = v4, v4 < 0) )
    {
      do
      {
LABEL_17:
        v11 = Global_WindowsStorage_Untyped_rgshil();
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v11) + 152LL))(
          *(_QWORD *)(v2 + v11),
          (unsigned int)v4);
        v2 += 8LL;
      }
      while ( v2 < 48 );
    }
  }
  return (unsigned int)v1;
}
