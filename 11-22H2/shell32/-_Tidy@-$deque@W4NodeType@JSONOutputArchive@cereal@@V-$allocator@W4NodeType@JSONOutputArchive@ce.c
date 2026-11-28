/*
 * XREFs of ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ @ 0x1800884E0
 * Callers:
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ @ 0x180085E0C (--1JSONOutputArchive@cereal@@UEAA@XZ.c)
 *     ??1?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@QEAA@XZ @ 0x1801A0BC8 (--1-$deque@W4NodeType@JSONOutputArchive@cereal@@V-$allocator@W4NodeType@JSONOutputArchive@cereal.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x180251AC4 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

void __fastcall std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  unsigned __int64 v7; // rdx
  void *v8; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v9; // [rsp+28h] [rbp-20h] BYREF

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
      break;
    v5 = v2 - 1;
    a1[4] = v5;
    if ( !v5 )
      a1[3] = 0LL;
  }
  v3 = a1[2];
  while ( v3 )
  {
    --v3;
    v4 = *(void **)(a1[1] + 8 * v3);
    if ( v4 )
      operator delete(v4, 0x10uLL);
  }
  v6 = (void *)a1[1];
  if ( v6 )
  {
    v7 = 8LL * a1[2];
    v9 = v7;
    v8 = v6;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v8, &v9);
      v7 = v9;
      v6 = v8;
    }
    operator delete(v6, v7);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
}
