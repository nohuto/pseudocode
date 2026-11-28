/*
 * XREFs of ?EnsureEnumerator@CBitBucketIncrementalEnum@@AEAAXXZ @ 0x18040CEEC
 * Callers:
 *     ?Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x18040E220 (-Next@CBitBucketIncrementalEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CBitBucketIncrementalEnum::EnsureEnumerator(CBitBucketIncrementalEnum *this)
{
  __int64 *v2; // rbp
  DWORD TickCount; // eax
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, _QWORD, __int64 *); // rbx
  int v6; // eax

  if ( !*((_DWORD *)this + 7) )
  {
    v2 = (__int64 *)((char *)this + 40);
    if ( !*((_QWORD *)this + 5) )
    {
      TickCount = GetTickCount();
      v4 = *((_QWORD *)this + 4);
      *((_DWORD *)this + 14) = 0;
      *((_DWORD *)this + 12) = TickCount;
      v5 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v4 + 120LL);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v2);
      v6 = v5(v4, *((unsigned int *)this + 6), v2);
      *((_DWORD *)this + 7) = v6;
      if ( !v6 )
        *((_DWORD *)this + 7) = *v2 == 0;
    }
  }
}
