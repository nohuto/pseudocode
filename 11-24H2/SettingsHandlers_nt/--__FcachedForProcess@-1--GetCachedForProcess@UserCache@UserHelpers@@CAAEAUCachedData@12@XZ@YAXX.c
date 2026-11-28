/*
 * XREFs of ??__FcachedForProcess@?1??GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ@YAXXZ @ 0x1802D9630
 * Callers:
 *     <none>
 * Callees:
 *     ?OnAsyncInitComplete@?$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@DataModel@SystemSettings@@MEAAXXZ @ 0x18005CBE0 (-OnAsyncInitComplete@-$CSingletonHelper@W4PenCommandsSyncShellArgs@PenSettings@SystemSettings@@@.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006DC68 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18008E818 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `UserHelpers::UserCache::GetCachedForProcess'::`2'::`dynamic atexit destructor for 'cachedForProcess''()
{
  std::_Ref_count_base *v0; // rbx
  void *v1; // rcx
  std::_Ref_count_base *v2; // rbx
  unsigned __int64 v3; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  if ( string )
    WindowsDeleteString(string);
  v0 = qword_18040DE28;
  if ( qword_18040DE28 && _InterlockedExchangeAdd((volatile signed __int32 *)qword_18040DE28 + 2, 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(std::_Ref_count_base *))v0)(v0);
    std::_Ref_count_base::_Decwref(v0);
  }
  if ( (unsigned __int64)qword_18040DE18 > 7 )
  {
    v1 = (void *)qword_18040DE00;
    v3 = 2 * qword_18040DE18 + 2;
    Block = (void *)qword_18040DE00;
    if ( v3 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v3);
      v1 = Block;
    }
    operator delete(v1);
  }
  unk_18040DE10 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(qword_18040DE00) = 0;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::PenSettings::PenCommandsSyncShellArgs>::OnAsyncInitComplete(&qword_18040DE00);
  v2 = qword_18040DDF8;
  if ( qword_18040DDF8 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)qword_18040DDF8 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(std::_Ref_count_base *))v2)(v2);
      std::_Ref_count_base::_Decwref(v2);
    }
  }
}
