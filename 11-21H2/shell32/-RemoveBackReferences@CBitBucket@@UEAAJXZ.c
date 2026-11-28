/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x1800DE0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?s_DestroyCallback@?$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z @ 0x180390108 (-s_DestroyCallback@-$CHashTable@UIUnknown@@G@@CAXPEAEIPEAX@Z.c)
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this)
{
  __int64 v1; // rdi
  void *v3; // rcx
  __int64 v5; // rax
  _QWORD *v6; // rsi
  void *v7; // rcx
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF

  v8[1] = 0LL;
  v1 = 0LL;
  for ( v8[0] = CBitBucket::_RemoveBackReferenceCB; (unsigned int)v1 < *((_DWORD *)this + 15); v1 = (unsigned int)(v1 + 1) )
  {
    v5 = *((_QWORD *)this + 8);
    v6 = *(_QWORD **)(v5 + 8 * v1);
    if ( v6 )
    {
      do
      {
        CHashTable<IUnknown,unsigned short>::s_DestroyCallback(
          (char *)v6 + *((unsigned int *)this + 19),
          *((unsigned int *)this + 18),
          v8);
        v7 = v6;
        v6 = (_QWORD *)*v6;
        LocalFree(v7);
      }
      while ( v6 );
      v5 = *((_QWORD *)this + 8);
    }
    *(_QWORD *)(v5 + 8 * v1) = 0LL;
  }
  v3 = (void *)*((_QWORD *)this + 8);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  LocalFree(v3);
  *((_QWORD *)this + 8) = 0LL;
  return 0LL;
}
