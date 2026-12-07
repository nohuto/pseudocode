/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z
 *     CDiscretionaryShareUser_CreateInstance
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

int __fastcall CPublishBase::Initialize(CPublishBase *this, char *a2)
{
  unsigned __int64 v3; // r9
  int result; // eax

  if ( !a2 )
  {
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  }
  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( *(_WORD *)&a2[2 * v3] );
  result = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v3, 1LL, (STRSAFE_LPWSTR *)this + 4);
  if ( result >= 0 )
  {
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  }
  return result;
}
