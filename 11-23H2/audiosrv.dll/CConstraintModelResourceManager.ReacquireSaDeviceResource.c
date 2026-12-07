/*
 * XREFs of ?ReacquireSaDeviceResource@CConstraintModelResourceManager@@UEAAJKPEA_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VReacquireResourceWorkItem@@U?$default_delete@VReacquireResourceWorkItem@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddWorkItemToQueue@CConstraintModelResourceManager@@AEAAJPEAVReacquireResourceWorkItem@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CConstraintModelResourceManager::ReacquireSaDeviceResource(
        CConstraintModelResourceManager *this,
        int a2,
        unsigned __int64 *a3)
{
  unsigned int v3; // ebx
  _QWORD *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v12; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  v12 = 0LL;
  if ( a3 )
  {
    v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      *(_DWORD *)v7 = a2;
      v7[1] = a3;
      *((_DWORD *)v7 + 4) = 0;
      v12 = v7;
      v8 = CConstraintModelResourceManager::AddWorkItemToQueue(this, (struct ReacquireResourceWorkItem *)v7);
      v9 = v8;
      if ( v8 >= 0 )
      {
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1609LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\constraintmodelresourcemanager.cpp",
        (const char *)(unsigned int)v8);
      v3 = v9;
    }
    else
    {
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1607LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\constraintmodelresourcemanager.cpp",
        (const char *)0x8007000ELL);
    }
  }
  std::unique_ptr<ReacquireResourceWorkItem>::~unique_ptr<ReacquireResourceWorkItem>(&v12);
  return v3;
}
