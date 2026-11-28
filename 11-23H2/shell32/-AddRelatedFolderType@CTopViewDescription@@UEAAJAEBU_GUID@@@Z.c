/*
 * XREFs of ?AddRelatedFolderType@CTopViewDescription@@UEAAJAEBU_GUID@@@Z @ 0x1802934D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@?$CDSA_Base@U_GUID@@@@QEAAHH@Z @ 0x1800052A0 (-Create@-$CDSA_Base@U_GUID@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z @ 0x180293558 (-AppendItem@-$CDSA_Base@U_GUID@@@@QEAAJPEBU_GUID@@PEAH@Z.c)
 */

__int64 __fastcall CTopViewDescription::AddRelatedFolderType(CTopViewDescription *this, const struct _GUID *a2)
{
  RTL_SRWLOCK *v2; // rdi
  unsigned int appended; // ebx

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  AcquireSRWLockExclusive((PSRWLOCK)this + 3);
  if ( *((_QWORD *)this + 159) || CDSA_Base<_GUID>::Create((HDSA *)this + 159, 2) )
    appended = CDSA_Base<_GUID>::AppendItem((char *)this + 1272, a2);
  else
    appended = -2147467259;
  ReleaseSRWLockExclusive(v2);
  return appended;
}
