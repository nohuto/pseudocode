/*
 * XREFs of ?OnItemMessage@ConnectionIndirector@BamoImpl@Microsoft@@UEAAJIIPEBX0I@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0InternalLock@BamoImpl@Microsoft@@QEAA@PEAVConnectionIndirector@12@@Z
 *     ??1InternalLock@BamoImpl@Microsoft@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::BamoImpl::ConnectionIndirector::OnItemMessage(
        Microsoft::BamoImpl::ConnectionIndirector *this,
        int a2,
        int a3,
        const void *a4,
        const void *a5,
        unsigned int a6)
{
  __int64 v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rdi
  _DWORD *i; // rax
  unsigned int v15; // eax
  unsigned int v16; // ebx
  Microsoft::BamoImpl::BamoImplObject *v18; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::BamoImpl::InternalLock::InternalLock(
    &v18,
    (Microsoft::BamoImpl::ConnectionIndirector *)((char *)this - 16));
  v13 = *((_QWORD *)this + 2);
  for ( i = *(_DWORD **)(v13 + 192); ; ++i )
  {
    if ( i == *(_DWORD **)(v13 + 200) )
    {
      *(_DWORD *)(v13 + 32) = a2;
      v15 = (*(__int64 (__fastcall **)(const void *, const void *, _QWORD))(*(_QWORD *)a4 + 32LL))(a4, a5, a6);
      *(_DWORD *)(v13 + 32) = 0;
      v16 = v15;
      goto LABEL_4;
    }
    if ( *i == a3 )
    {
      break;
    }
  }
  v16 = 0;
LABEL_4:
  Microsoft::BamoImpl::InternalLock::~InternalLock(&v18, v10, v11, v12);
  return v16;
}
