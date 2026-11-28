/*
 * XREFs of ?OnOutgoingTransitionCompleted@TransitionCoordinator@@UEAAJXZ @ 0x1803E0BC0
 * Callers:
 *     <none>
 * Callees:
 *     CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___ @ 0x1803E0838 (CSimpleHashTable_unsigned_long_Microsoft--WRL--ComPtr_ITransitionNotification__CDefaultHashPolic.c)
 */

__int64 __fastcall TransitionCoordinator::OnOutgoingTransitionCompleted(TransitionCoordinator *this)
{
  bool v2; // zf
  int v3; // eax
  unsigned int v4; // edi
  __int64 v5; // rdx
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 72) )
  {
    if ( *((_BYTE *)this + 73) )
    {
      v2 = *((_QWORD *)this + 13) == 0LL;
      v3 = 1;
      v7 = 0;
      if ( !v2 )
      {
        v4 = 0;
        do
        {
          if ( v4 >= *((_DWORD *)this + 23) )
            break;
          v5 = *((_QWORD *)this + 13) + 16LL * v4;
          if ( *(_DWORD *)v5 == 1 )
            v3 = CSimpleHashTable_unsigned_long_Microsoft::WRL::ComPtr_ITransitionNotification__CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_3970e8c090f727b5546d9152da2a49ac___(
                   (__int64)&v7,
                   v5 + 4,
                   (__int64 *)(v5 + 8));
          ++v4;
        }
        while ( v3 );
      }
    }
  }
  return 0LL;
}
