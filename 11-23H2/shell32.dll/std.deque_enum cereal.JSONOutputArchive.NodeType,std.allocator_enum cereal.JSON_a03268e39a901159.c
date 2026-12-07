/*
 * XREFs of ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ
 * Callers:
 *     ??1?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@QEAA@XZ
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     __security_check_cookie
 */

void __fastcall std::deque<enum cereal::JSONOutputArchive::NodeType>::_Tidy(_QWORD *a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  void *v4; // rcx
  __int64 v5; // rax
  void *v6; // rcx
  void *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  while ( 1 )
  {
    v2 = a1[4];
    if ( !v2 )
    {
      break;
    }
    v5 = v2 - 1;
    a1[4] = v5;
    if ( !v5 )
    {
      a1[3] = 0LL;
    }
  }
  v3 = a1[2];
  while ( v3 )
  {
    --v3;
    v4 = *(void **)(a1[1] + 8 * v3);
    if ( v4 )
    {
      operator delete(v4);
    }
  }
  v6 = (void *)a1[1];
  if ( v6 )
  {
    v8 = 8LL * a1[2];
    v7 = v6;
    if ( v8 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v7, &v8);
      v6 = v7;
    }
    operator delete(v6);
  }
  a1[2] = 0LL;
  a1[1] = 0LL;
}
