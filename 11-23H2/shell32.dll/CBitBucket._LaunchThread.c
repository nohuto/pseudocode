/*
 * XREFs of ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z
 * Callers:
 *     ?CallBack@CBitBucket@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 *     ?Drop@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_DispatchThreadProc@CBitBucket@@CAKPEAX@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?Release@CBitBucket@@UEAAKXZ
 *     ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DataObj_CanGoAsyncAndStartOpIfSo
 */

__int64 __fastcall CBitBucket::_LaunchThread(
        CBitBucket *this,
        HWND a2,
        struct IDataObject *a3,
        __int64 a4,
        const struct DFMICS *a5)
{
  __int64 v9; // rdx
  int v10; // esi
  __int64 v11; // r8
  _QWORD *v12; // r10
  char *v13; // rdi
  struct IStream **v15; // rdi
  __int64 v16; // rdx
  void *pData; // [rsp+20h] [rbp-18h] BYREF

  v10 = CTLocalAllocPolicy::Alloc(this, 64, 0x28uLL, &pData);
  if ( v10 >= 0 )
  {
    v12 = pData;
    *((_QWORD *)pData + 1) = a2;
    v12[4] = a4;
    *v12 = this;
    _InterlockedIncrement((volatile signed __int32 *)this + 20);
    v13 = (char *)pData;
    if ( a5 )
    {
      if ( (a5->fMask & 0x100000) == 0 )
      {
        if ( !a3 )
        {
LABEL_6:
          CBitBucket::_DispatchThreadProc(v13, v9, v11);
          return 0;
        }
LABEL_5:
        *((_QWORD *)v13 + 2) = a3;
        ((void (__fastcall *)(struct IDataObject *))a3->lpVtbl->AddRef)(a3);
        goto LABEL_6;
      }
    }
    else
    {
      if ( !a3 )
      {
        goto LABEL_6;
      }
      if ( !(unsigned int)DataObj_CanGoAsyncAndStartOpIfSo(a3) )
      {
        goto LABEL_5;
      }
    }
    v15 = (struct IStream **)pData;
    if ( a3 )
    {
      CoMarshalInterThreadInterfaceInStream(&IID_IDataObject, (LPUNKNOWN)a3, (LPSTREAM *)pData + 3);
    }
    if ( !SHCreateThread((LPTHREAD_START_ROUTINE)CBitBucket::_DispatchThreadProc, v15, 8u, 0LL) )
    {
      SafeReleaseMarshalInterface(v15 + 3);
      CBitBucket::Release((CBitBucket *)*v15, v16);
      LocalFree(v15);
      return (unsigned int)v10;
    }
    return 0;
  }
  return (unsigned int)v10;
}
