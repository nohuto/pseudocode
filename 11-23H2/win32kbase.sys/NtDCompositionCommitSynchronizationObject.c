/*
 * XREFs of NtDCompositionCommitSynchronizationObject
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDefaultConnection@CConnection@DirectComposition@@SAPEAV12@XZ
 *     ?Release@CConnection@DirectComposition@@QEAAKXZ
 *     ?ResolveHandle@SynchronizationObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtDCompositionCommitSynchronizationObject(void *a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DirectComposition::CConnection *DefaultConnection; // rax
  PERESOURCE *v9; // rdi
  _ERESOURCE *v10; // rbx
  struct DirectComposition::SynchronizationObject *v11; // rcx
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  struct DirectComposition::SynchronizationObject *HasCapability; // [rsp+48h] [rbp+10h] BYREF

  if ( UserIsCurrentProcessDwm((__int64)a1, a2, a3)
    || (LOBYTE(HasCapability) = 0,
        DestinationString = 0LL,
        RtlInitUnicodeString(&DestinationString, L"shellExperienceComposer"),
        RtlCapabilityCheck(0LL, &DestinationString, (PBOOLEAN)&HasCapability) >= 0)
    && (_BYTE)HasCapability )
  {
    KeEnterCriticalRegion();
    DefaultConnection = DirectComposition::CConnection::GetDefaultConnection(v6, v5, v7);
    v9 = (PERESOURCE *)DefaultConnection;
    if ( DefaultConnection )
    {
      v10 = (_ERESOURCE *)*((_QWORD *)DefaultConnection + 1);
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v10, 1u);
      HasCapability = 0LL;
      v4 = DirectComposition::SynchronizationObject::ResolveHandle(a1, 2u, 1, &HasCapability);
      if ( v4 >= 0 )
      {
        v11 = HasCapability;
        *((_BYTE *)HasCapability + 33) = 1;
        ObfDereferenceObject(v11);
      }
      ExReleaseResourceLite(v9[1]);
      KeLeaveCriticalRegion();
      DirectComposition::CConnection::Release((DirectComposition::CConnection *)v9);
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741790;
  }
  return (unsigned int)v4;
}
