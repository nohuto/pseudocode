/*
 * XREFs of ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z
 *     ?OnGetHelpTopic@CResultsFolderViewCB@@AEAAJKPEAU_SFVM_HELPTOPIC_DATA@@@Z
 *     ?OnGETWORKINGDIR@CResultsFolderViewCB@@AEAAJKIPEAG@Z
 *     ?OnMergeMenu@CResultsFolderViewCB@@AEAAJKPEAU_QCMINFO@@@Z
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ
 */

__int64 __fastcall CResultsFolderViewCB::RealMessage(CResultsFolderViewCB *this, int a2, DWORD a3, __int64 ppv)
{
  __int64 v4; // rdx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // edx
  __int64 v11; // rbx

  v4 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v4 )
  {
    return CResultsFolderViewCB::OnMergeMenu(this, v4, (struct _QCMINFO *)ppv);
  }
  v5 = v4 - 15;
  if ( !v5 )
  {
    v11 = *((_QWORD *)this + 11);
    CResultsFolder::RemoveAll((CResultsFolder *)(v11 + 64));
    *(_QWORD *)(v11 + 168) = 0LL;
    return 0LL;
  }
  v6 = v5 - 11;
  if ( !v6 )
  {
    *(_DWORD *)ppv = 4;
    return 0LL;
  }
  v7 = (unsigned int)(v6 - 6);
  if ( !(_DWORD)v7 )
  {
    return CResultsFolderViewCB::OnGETWORKINGDIR(this, v7, a3, (unsigned __int16 *)ppv);
  }
  v8 = (unsigned int)(v7 - 30);
  if ( (_DWORD)v8 )
  {
    v9 = v8 - 15;
    if ( v9 )
    {
      if ( v9 != 6 )
      {
        return 2147500037LL;
      }
      *(_OWORD *)ppv = 0LL;
      *(_QWORD *)(ppv + 16) = 0LL;
      Create_IEnumUICommandWithArray(
        (struct IUnknown *)this,
        (const struct tagWVTASKITEM *)&off_1806D92B0,
        1u,
        0LL,
        0,
        &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
        (void **)ppv);
    }
    else
    {
      *(_DWORD *)ppv |= 0x80000u;
    }
    return 0LL;
  }
  return CResultsFolderViewCB::OnGetHelpTopic(this, v8, (struct _SFVM_HELPTOPIC_DATA *)ppv);
}
