/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x180332D50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008AAD8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  const struct _GUID *v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 328) = 1;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v7) >= 0 && v7 != 1 )
    *((_BYTE *)this + 314) = 1;
  if ( *((_QWORD *)this + 37)
    || (Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 37),
        result = CEnumerableObjectCollection::CreateInstance(v5, v4, (void **)this + 37),
        (int)result >= 0) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(**((_QWORD **)this + 37) + 40LL))(
               *((_QWORD *)this + 37),
               a2);
    if ( (int)result >= 0 )
    {
      ++*((_DWORD *)this + 81);
      return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
    }
  }
  return result;
}
