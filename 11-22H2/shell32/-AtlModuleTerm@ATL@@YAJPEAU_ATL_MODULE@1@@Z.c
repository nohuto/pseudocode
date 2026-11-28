/*
 * XREFs of ?AtlModuleTerm@ATL@@YAJPEAU_ATL_MODULE@1@@Z @ 0x1800CD558
 * Callers:
 *     ATL_DllMain @ 0x1800C7F30 (ATL_DllMain.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     memcmp_0 @ 0x180168BBC (memcmp_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::AtlModuleTerm(struct ATL::_ATL_MODULE *a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdi
  HANDLE v3; // rcx
  __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rbx
  void *v10; // rcx
  _OWORD Buf2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v1 = qword_180827B00;
  if ( qword_180827B00 )
  {
    while ( *(_QWORD *)v1 )
    {
      v5 = *(_QWORD *)(v1 + 32);
      if ( v5 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
      *(_QWORD *)(v1 + 32) = 0LL;
      (*(void (__fastcall **)(_QWORD))(v1 + 64))(0LL);
      v6 = 72LL;
      if ( _Module == 176 )
        v6 = 56LL;
      v1 += v6;
    }
  }
  v12 = 0LL;
  memset(Buf2, 0, sizeof(Buf2));
  if ( memcmp_0(&Buf1, Buf2, 0x28uLL) )
    DeleteCriticalSection(&Buf1);
  if ( memcmp_0(&stru_180827B40, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180827B40);
  if ( memcmp_0(&stru_180827B68, Buf2, 0x28uLL) )
    DeleteCriticalSection(&stru_180827B68);
  v2 = qword_180827BC8;
  if ( qword_180827BC8 )
  {
    do
    {
      ((void (__fastcall *)(_QWORD))*v2)(v2[1]);
      v7 = (_QWORD *)v2[2];
      operator delete(v2, 0x18uLL);
      v2 = v7;
    }
    while ( v7 );
  }
  v3 = hHeap;
  if ( hHeap && byte_180827BA0 )
  {
    v8 = qword_180827BB8;
    if ( qword_180827BB8 )
    {
      v9 = 0LL;
      do
      {
        v10 = *(void **)(v8 + 8 * v9);
        if ( v10 )
        {
          HeapDestroy(v10);
          v8 = qword_180827BB8;
        }
        v9 = (unsigned int)(v9 + 1);
      }
      while ( (unsigned int)v9 <= dword_180827BB0 );
      v3 = hHeap;
    }
    HeapDestroy(v3);
  }
  return 0LL;
}
