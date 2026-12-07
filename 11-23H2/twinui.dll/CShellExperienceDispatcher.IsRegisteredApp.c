/*
 * XREFs of ?IsRegisteredApp@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@PEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 */

__int64 __fastcall CShellExperienceDispatcher::IsRegisteredApp(RTL_SRWLOCK *this, HSTRING a2, bool *a3)
{
  RTL_SRWLOCK *v3; // rdi
  _QWORD *Ptr; // rbp
  _QWORD *i; // rbx
  __int64 v9; // rax
  HRESULT v10; // eax
  INT32 result; // [rsp+40h] [rbp+8h] BYREF

  v3 = this + 18;
  AcquireSRWLockShared(this + 18);
  Ptr = this[8].Ptr;
  for ( i = this[7].Ptr; i != Ptr; i += 5 )
  {
    v9 = i[1];
    result = 0;
    v10 = WindowsCompareStringOrdinal(*(HSTRING *)(v9 + 8), a2, &result);
    if ( v10 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v10);
      JUMPOUT(0x18000BBE7LL);
    }
    if ( !result )
    {
      break;
    }
  }
  *a3 = i != this[8].Ptr;
  if ( v3 )
  {
    ReleaseSRWLockShared(v3);
  }
  return 0LL;
}
