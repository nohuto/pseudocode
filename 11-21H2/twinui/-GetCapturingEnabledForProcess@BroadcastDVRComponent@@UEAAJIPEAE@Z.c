/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x1800778E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::GetCapturingEnabledForProcess(BroadcastDVRComponent *this, int a2, bool *a3)
{
  __int64 *v6; // rbx
  volatile signed __int32 *v7; // rdi
  __int64 v8; // rsi
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD dwProcessId; // [rsp+60h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 1;
    v6 = (__int64 *)**((_QWORD **)this + 33);
    while ( v6 != *((__int64 **)this + 33) )
    {
      v7 = (volatile signed __int32 *)v6[6];
      v8 = v6[5];
      if ( v7 )
        _InterlockedIncrement(v7 + 2);
      dwProcessId = 0;
      GetWindowThreadProcessId(*(HWND *)v8, &dwProcessId);
      if ( a2 == dwProcessId )
      {
        *a3 = (*(_DWORD *)(v8 + 56) & 0x80) != 0;
        if ( v7 )
          std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
        return 0LL;
      }
      if ( v7 )
      {
        if ( _InterlockedExchangeAdd(v7 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
          if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
        }
      }
      if ( !*((_BYTE *)v6 + 25) )
      {
        v9 = (__int64 **)v6[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          v6 = (__int64 *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v6 = j;
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1EE,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
