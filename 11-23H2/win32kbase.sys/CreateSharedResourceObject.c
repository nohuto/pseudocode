/*
 * XREFs of CreateSharedResourceObject
 * Callers:
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     CreateSharedSystemVisualBitmapObject
 *     CreateSharedSystemVisualObject
 *     NtDCompositionCreateSharedResourceHandle
 * Callees:
 *     ?Create@CompositionObject@@KAJDPEAU_OBJECT_ATTRIBUTES@@KDW4CompositionObjectType@@KP6AJPEAU1@PEAXPEAPEAVICompositionObject@@@Z3PEAPEAX@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     UserAllocDefaultCompositionSecurityDescriptor
 */

__int64 __fastcall CreateSharedResourceObject(unsigned int a1, struct DirectComposition::ResourceObject **a2)
{
  __int64 v3; // rsi
  int v4; // ebx
  char *v5; // rdi
  _DWORD v7[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v8; // [rsp+58h] [rbp-28h]
  __int64 v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+68h] [rbp-18h]
  int v11; // [rsp+6Ch] [rbp-14h]
  void *v12; // [rsp+70h] [rbp-10h]
  __int64 v13; // [rsp+78h] [rbp-8h]
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF
  void *v15; // [rsp+B8h] [rbp+38h] BYREF

  v15 = 0LL;
  v3 = a1;
  v4 = UserAllocDefaultCompositionSecurityDescriptor(0x80000000, (__int64 *)&v15);
  if ( v4 >= 0 )
  {
    v5 = (char *)v15;
    v7[1] = 0;
    v11 = 0;
    Handle = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    v13 = 0LL;
    v7[0] = 48;
    v10 = 512;
    v12 = v15;
    v4 = CompositionObject::Create(
           (__int64)&Handle,
           (__int64)v7,
           3u,
           0LL,
           1,
           64,
           (__int64 (__fastcall *)(PVOID, __int64, char *))DirectComposition::ResourceObject::ObjectInit,
           v3,
           &Handle);
    if ( v4 >= 0 )
    {
      v4 = DirectComposition::ResourceObject::ResolveHandle(Handle, 3u, 0, a2);
      ObCloseHandle(Handle, 0);
    }
    if ( v5 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v5);
    }
  }
  return (unsigned int)v4;
}
