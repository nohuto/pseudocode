/*
 * XREFs of NtFindAtom
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExCallCallBack
 *     ExRaiseDatatypeMisalignment
 *     Feature_1030381881__private_IsEnabledDeviceUsage
 *     memmove
 *     MmSessionGetWin32Callouts
 *     RtlDereferenceAtomTable
 *     RtlLookupAtomInAtomTable
 */

NTSTATUS NtFindAtom(PCWSTR AtomName, ULONG Length, PRTL_ATOM Atom)
{
  size_t v4; // rbx
  _RTL_RUN_ONCE *Win32Callouts; // rax
  NTSTATUS v8; // ebx
  char PreviousMode; // r12
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  NTSTATUS v12; // eax
  USHORT Atoma; // [rsp+20h] [rbp-258h] BYREF
  PVOID AtomTableHandle; // [rsp+28h] [rbp-250h] BYREF
  PCWSTR v15; // [rsp+30h] [rbp-248h]
  int v16; // [rsp+38h] [rbp-240h]
  _WORD v17[256]; // [rsp+40h] [rbp-238h] BYREF

  v4 = Length;
  AtomTableHandle = 0LL;
  Atoma = 0;
  v16 = 0;
  Win32Callouts = MmSessionGetWin32Callouts();
  ExCallCallBack((signed __int64 *)Win32Callouts, 2LL, (__int64)&AtomTableHandle);
  if ( !AtomTableHandle )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( (unsigned int)v4 <= 0x1FE )
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    v10 = AtomName;
    v15 = AtomName;
    if ( PreviousMode )
    {
      if ( Atom )
      {
        v11 = 0x7FFFFFFF0000LL;
        if ( (unsigned __int64)Atom < 0x7FFFFFFF0000LL )
        {
          v11 = (__int64)Atom;
        }
        *(_WORD *)v11 = *(_WORD *)v11;
        v10 = v15;
      }
      if ( AtomName )
      {
        if ( (_DWORD)v4 )
        {
          if ( ((unsigned __int8)AtomName & 1) != 0 )
          {
            ExRaiseDatatypeMisalignment();
          }
          if ( (unsigned __int64)AtomName + v4 > 0x7FFFFFFF0000LL || (PCWSTR)((char *)AtomName + v4) < AtomName )
          {
            MEMORY[0x7FFFFFFF0000] = 0;
          }
        }
        v10 = v17;
        v15 = v17;
        memmove(v17, AtomName, v4);
        v17[v4 >> 1] = 0;
      }
    }
    v12 = RtlLookupAtomInAtomTable(AtomTableHandle, v10, &Atoma);
    v8 = v12;
    if ( Atom && v12 >= 0 )
    {
      *Atom = Atoma;
    }
  }
  else
  {
    if ( !(unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v8 = STATUS_INVALID_PARAMETER;
  }
  if ( (unsigned int)Feature_1030381881__private_IsEnabledDeviceUsage() )
  {
    RtlDereferenceAtomTable(AtomTableHandle);
  }
  return v8;
}
