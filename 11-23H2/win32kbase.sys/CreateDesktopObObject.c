/*
 * XREFs of CreateDesktopObObject
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

__int64 __fastcall CreateDesktopObObject(__int64 a1, void *a2, __int64 a3, void **a4)
{
  void **v5; // rsi
  __int64 result; // rax
  _DWORD *v8; // rdi
  __int64 v9; // rcx
  int ObjectSecurity; // ebx
  int v11; // [rsp+28h] [rbp-58h]
  int v12; // [rsp+30h] [rbp-50h]
  int v13; // [rsp+38h] [rbp-48h]
  void **v14; // [rsp+40h] [rbp-40h]
  _DWORD v15[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp-20h]
  int v18; // [rsp+68h] [rbp-18h]
  int v19; // [rsp+6Ch] [rbp-14h]
  __int128 v20; // [rsp+70h] [rbp-10h]
  BOOLEAN MemoryAllocated; // [rsp+A0h] [rbp+20h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+B8h] [rbp+38h] BYREF

  *a4 = 0LL;
  v5 = a4;
  v15[1] = 0;
  v19 = 0;
  SecurityDescriptor = 0LL;
  v16 = 0LL;
  v18 = 0;
  v14 = a4;
  LOBYTE(a4) = 1;
  v13 = 0;
  v12 = 0;
  v17 = a1;
  v11 = 344;
  MemoryAllocated = 0;
  v15[0] = 48;
  v20 = 0LL;
  result = ObCreateObject(0LL, (__int64)ExDesktopObjectType, (__int64)v15, (__int64)a4, 0LL, v11, v12, v13, v14);
  if ( (int)result >= 0 )
  {
    v8 = *v5;
    memset(*v5, 0, 0x158uLL);
    *v8 = *(_DWORD *)SGDGetUserSessionState(v9);
    ObjectSecurity = ObGetObjectSecurity(a2, &SecurityDescriptor, &MemoryAllocated);
    if ( ObjectSecurity < 0
      || (ObjectSecurity = ObAssignSecurity(a3, (__int64)SecurityDescriptor, (__int64)v8, (__int64)ExDesktopObjectType),
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated),
          ObjectSecurity < 0) )
    {
      ObfDereferenceObject(v8);
      *v5 = 0LL;
    }
    return (unsigned int)ObjectSecurity;
  }
  return result;
}
