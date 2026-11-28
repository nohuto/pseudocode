/*
 * XREFs of ?SetDefaultHandlerForAppUserModelId@CShellExperienceDispatcher@@UEAAJUEventRegistrationToken@@@Z @ 0x18007E820
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800418D0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CShellExperienceDispatcher::SetDefaultHandlerForAppUserModelId(
        RTL_SRWLOCK *this,
        struct EventRegistrationToken a2)
{
  RTL_SRWLOCK *v2; // rsi
  HSTRING v5; // r8
  _QWORD *i; // rdi
  _QWORD *Ptr; // rbx
  _QWORD *v8; // rbp
  unsigned int v10; // ebx
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = this + 17;
  AcquireSRWLockExclusive(this + 17);
  for ( i = this[6].Ptr; ; i += 5 )
  {
    if ( i == this[7].Ptr )
    {
      v10 = -2147319765;
      v11 = 532LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (int)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        (const char *)v10);
      if ( v2 )
        ReleaseSRWLockExclusive(v2);
      return v10;
    }
    if ( i[3] == a2.value )
      break;
  }
  Ptr = this[6].Ptr;
  v8 = this[7].Ptr;
  while ( Ptr != v8 )
  {
    if ( Ptr[3] != i[3]
      && *((_BYTE *)Ptr + 32)
      && !(unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                          *(Microsoft::WRL::Wrappers::Details **)(Ptr[1] + 8LL),
                          *(HSTRING *)(i[1] + 8LL),
                          v5) )
    {
      v10 = -2147019873;
      v11 = 541LL;
      goto LABEL_16;
    }
    Ptr += 5;
  }
  *((_BYTE *)i + 32) = 1;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  return 0LL;
}
