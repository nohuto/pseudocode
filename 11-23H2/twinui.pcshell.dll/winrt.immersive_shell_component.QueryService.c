/*
 * XREFs of ?QueryService@immersive_shell_component@winrt@@EEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$get_site@UIServiceProvider@@@immersive_shell_component@winrt@@IEAA?AU?$com_ptr@UIServiceProvider@@@1@XZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall winrt::immersive_shell_component::QueryService(
        RTL_SRWLOCK *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  RTL_SRWLOCK *v8; // r13
  __int64 (__fastcall ***v9)(void *, const struct _GUID *, void **); // rbx
  RTL_SRWLOCK *v10; // rsi
  _QWORD *Ptr; // rdx
  _QWORD *i; // rax
  __int64 v13; // rcx
  char v14; // di
  __int64 result; // rax
  int v16; // edi
  int v17; // edi
  RTL_SRWLOCK v18; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK v19; // [rsp+78h] [rbp+20h] BYREF

  *a4 = 0LL;
  v8 = this - 1;
  if ( (*((unsigned __int8 (__fastcall **)(RTL_SRWLOCK *))this[-1].Ptr + 8))(this - 1) )
  {
    return 0LL;
  }
  LOBYTE(v18.Ptr) = 0;
  v9 = 0LL;
  v19.Ptr = 0LL;
  v10 = this + 9;
  AcquireSRWLockShared(this + 9);
  Ptr = this[6].Ptr;
  for ( i = this[5].Ptr; i != Ptr; i += 4 )
  {
    v13 = *(_QWORD *)&a2->Data1 - *i;
    if ( *(_QWORD *)&a2->Data1 == *i )
    {
      v13 = *(_QWORD *)a2->Data4 - i[1];
    }
    if ( !v13 )
    {
      break;
    }
  }
  if ( i == Ptr )
  {
    v14 = (char)v18.Ptr;
  }
  else
  {
    v14 = 1;
    if ( i[2] )
    {
      v9 = (__int64 (__fastcall ***)(void *, const struct _GUID *, void **))i[2];
      v19.Ptr = v9;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    }
  }
  if ( v10 )
  {
    ReleaseSRWLockShared(v10);
  }
  if ( v14 )
  {
    if ( v9 )
    {
      v16 = (**v9)(v9, a3, a4);
      if ( v16 < 0 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
        return (unsigned int)v16;
      }
    }
    else
    {
      result = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, const struct _GUID *, void **))v8->Ptr)(v8, a3, a4);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    goto LABEL_15;
  }
  winrt::immersive_shell_component::get_site<IServiceProvider>(v8, (__int64 *)&v18);
  if ( v18.Ptr )
  {
    v17 = (*(__int64 (__fastcall **)(PVOID, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v18.Ptr
                                                                                                + 24LL))(
            v18.Ptr,
            a2,
            a3,
            a4);
    if ( v17 >= 0 )
    {
      if ( v18.Ptr )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v18);
      }
LABEL_15:
      if ( v9 )
      {
        winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
      }
      return 0LL;
    }
    if ( v18.Ptr )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v18);
    }
    if ( v9 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
    }
    return (unsigned int)v17;
  }
  else
  {
    if ( v9 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v19);
    }
    return 2147500033LL;
  }
}
