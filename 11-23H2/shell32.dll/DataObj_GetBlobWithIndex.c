/*
 * XREFs of ?DataObj_GetBlobWithIndex@@YAJPEAUIDataObject@@IJPEAXI@Z
 * Callers:
 *     ?_DidDropOnRecycleBin@@YAHPEAUIDataObject@@@Z
 *     ?_RemoveDescriptionFromDataObject@CMenuSFToolbar@@IEAAXXZ
 *     ?DataObj_GetDWORD@@YAKPEAUIDataObject@@IK@Z
 *     ?DataObj_GetFilePropertyStore@@YAJPEAUIDataObject@@JPEAUIPersistSerializedPropStorage@@@Z
 *     ?SHGetAttributesRequiringElevationFromDataObject@@YAJPEAUIUnknown@@HPEAUIDataObject@@KPEAKPEAI@Z
 *     ?Stub_GetPosition@@YAXPEAUIDataObject@@PEAUHWND__@@PEAUtagPOINT@@@Z
 *     SHGetAttributesFromDataObject
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcpy_0
 */

__int64 __fastcall DataObj_GetBlobWithIndex(struct IDataObject *a1, __int16 a2, int a3, void *a4, unsigned int Size)
{
  struct IDataObjectVtbl *lpVtbl; // rax
  int v7; // ebx
  const void *v9; // rdi
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-28h] BYREF
  __int64 v12; // [rsp+40h] [rbp-20h]
  int v13; // [rsp+48h] [rbp-18h]
  int v14; // [rsp+4Ch] [rbp-14h]
  int v15; // [rsp+50h] [rbp-10h]

  v11 = a2;
  v12 = 0LL;
  v14 = a3;
  v13 = 1;
  v15 = 1;
  lpVtbl = a1->lpVtbl;
  memset(&hMem, 0, sizeof(hMem));
  v7 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))lpVtbl->GetData)(a1, &v11, &hMem);
  if ( v7 >= 0 )
  {
    v9 = GlobalLock(hMem.hBitmap);
    if ( v9 )
    {
      if ( GlobalSize(hMem.hBitmap) >= Size )
      {
        memcpy_0(a4, v9, Size);
      }
      else
      {
        v7 = -2147418113;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    else
    {
      v7 = -2147418113;
    }
    ReleaseStgMedium(&hMem);
  }
  return (unsigned int)v7;
}
