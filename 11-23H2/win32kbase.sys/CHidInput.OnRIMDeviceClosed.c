/*
 * XREFs of ?OnRIMDeviceClosed@CHidInput@@EEAAKPEAUDEVICEINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnRimDeviceClosed@CTouchProcessor@@QEAAXPEAX@Z
 *     ?UpdatePointerDeviceCount@CHidInput@@AEAAKK@Z
 *     IsPublicPointerDevice
 */

__int64 __fastcall CHidInput::OnRIMDeviceClosed(CHidInput *this, void **a2)
{
  unsigned int v3; // edi
  __int64 i; // r8
  __int64 v5; // r8
  int v6; // r9d
  CHidInput *v7; // r10
  __int64 v8; // rcx
  void *v9; // rbx
  __int64 v10; // rcx
  CTouchProcessor *v11; // rcx

  v3 = 0;
  for ( i = **((_QWORD **)this + 158); i; i = *(_QWORD *)(v5 + 56) )
  {
    IsPublicPointerDevice(i);
    if ( (void **)v5 == a2 )
    {
      break;
    }
  }
  if ( IsPublicPointerDevice((__int64)a2) )
  {
    v3 = v6 + 1;
    CHidInput::UpdatePointerDeviceCount(v7, 2);
  }
  v8 = *((unsigned int *)a2 + 50);
  if ( (v8 & 0x80u) != 0LL )
  {
    v9 = *a2;
    if ( *(_QWORD *)(SGDGetUserSessionState(v8) + 3424) )
    {
      SGDGetUserSessionState(v10);
      CTouchProcessor::OnRimDeviceClosed(v11, v9);
    }
  }
  return v3;
}
