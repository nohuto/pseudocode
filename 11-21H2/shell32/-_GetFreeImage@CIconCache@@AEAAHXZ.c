/*
 * XREFs of ?_GetFreeImage@CIconCache@@AEAAHXZ @ 0x180092800
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 * Callees:
 *     DSA_Preallocate @ 0x180092964 (DSA_Preallocate.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CIconCache::_GetFreeImage(CIconCache *this)
{
  int v1; // ebp
  __int64 v2; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  __int64 i; // r14
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rsi
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-28h] BYREF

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
      for ( i = 0LL; i < 48; i += 8LL )
      {
        v14 = 0;
        v7 = Global_WindowsStorage_Untyped_rgshil(v5);
        (*(void (__fastcall **)(_QWORD, int *))(**(_QWORD **)(i + v7) + 144LL))(*(_QWORD *)(i + v7), &v14);
        if ( v4 < v14 )
          v4 = v14;
      }
    }
    v8 = 0LL;
    while ( v8 < 48 )
    {
      v9 = Global_WindowsStorage_Untyped_rgshil(v5);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v8 + v9) + 152LL))(
              *(_QWORD *)(v8 + v9),
              (unsigned int)(v4 + 1));
      v8 += 8LL;
      if ( v10 < 0 )
        goto LABEL_20;
    }
    v11 = *((_QWORD *)this + 5);
    if ( v4 >= 0 )
    {
      if ( v4 < *(_DWORD *)v11 )
      {
LABEL_15:
        memcpy_0(
          (void *)(*(_QWORD *)(v11 + 8) + (unsigned int)(v4 * *(_DWORD *)(v11 + 20))),
          &unk_180759358,
          *(unsigned int *)(v11 + 20));
        return (unsigned int)v4;
      }
      if ( (unsigned int)DSA_Preallocate(v11, (unsigned int)(v4 - *(_DWORD *)v11 + 1)) )
      {
        memset_0(
          (void *)(*(_QWORD *)(v11 + 8) + (unsigned int)(*(_DWORD *)v11 * *(_DWORD *)(v11 + 20))),
          0,
          (unsigned int)(*(_DWORD *)(v11 + 20) * (v4 - *(_DWORD *)v11)));
        *(_DWORD *)v11 = v4 + 1;
        goto LABEL_15;
      }
    }
    do
    {
LABEL_20:
      v13 = Global_WindowsStorage_Untyped_rgshil(v5);
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v2 + v13) + 152LL))(
        *(_QWORD *)(v2 + v13),
        (unsigned int)v4);
      v2 += 8LL;
    }
    while ( v2 < 48 );
  }
  return (unsigned int)v1;
}
