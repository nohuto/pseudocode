/*
 * XREFs of ?IsInputSuppressRequested@CBaseInput@@IEBA_NXZ
 * Callers:
 *     ?OnReadNotification@CBaseInput@@AEAAJXZ
 * Callees:
 *     ?GetDomainLockRef@@YAAEAUtagDomLock@@W4DomainLockType@@@Z
 *     ?LockExclusive@tagDomLock@@QEBAXXZ
 *     __security_check_cookie
 */

bool __fastcall CBaseInput::IsInputSuppressRequested(CBaseInput *this)
{
  char *v1; // rbx
  int v2; // edi
  bool v3; // bl
  PERESOURCE *v5; // rcx
  PERESOURCE *DomainLockRef; // [rsp+20h] [rbp-48h]
  char v7; // [rsp+28h] [rbp-40h] BYREF
  void *v8; // [rsp+30h] [rbp-38h]
  char v9; // [rsp+38h] [rbp-30h]
  __int64 v10; // [rsp+40h] [rbp-28h]
  char v11; // [rsp+48h] [rbp-20h]

  DomainLockRef = GetDomainLockRef(13);
  v1 = &v7;
  v7 = 0;
  v8 = &gDomainDummyLock;
  v10 = 0LL;
  v2 = 0;
  v11 = 0;
  v9 = 0;
  do
  {
    v5 = (PERESOURCE *)*((_QWORD *)v1 - 1);
    if ( v5 )
    {
      if ( *v1 )
      {
        tagDomLock::LockExclusive(v5);
      }
      else
      {
        ExEnterCriticalRegionAndAcquireResourceShared(*v5);
      }
    }
    ++v2;
    v1 += 16;
  }
  while ( !v2 );
  v11 = 1;
  v3 = *(_DWORD *)(SGDGetUserSessionState(v5) + 3008) == 1;
  if ( v11 && DomainLockRef )
  {
    ExReleaseResourceAndLeaveCriticalRegion(*DomainLockRef);
  }
  return v3;
}
