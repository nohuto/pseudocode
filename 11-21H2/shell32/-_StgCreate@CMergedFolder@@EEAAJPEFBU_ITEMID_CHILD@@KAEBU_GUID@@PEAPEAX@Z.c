/*
 * XREFs of ?_StgCreate@CMergedFolder@@EEAAJPEFBU_ITEMID_CHILD@@KAEBU_GUID@@PEAPEAX@Z @ 0x1803D9650
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z @ 0x1803D8448 (-_GetDestinationStorage@CMergedFolder@@IEAAJKPEAPEAUIStorage@@@Z.c)
 */

int __fastcall CMergedFolder::_StgCreate(
        CMergedFolder *this,
        const ITEMIDLIST *a2,
        unsigned int a3,
        const struct _GUID *a4,
        void **a5)
{
  _QWORD *v5; // rsi
  int result; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  WCHAR v13[264]; // [rsp+40h] [rbp-248h] BYREF

  v5 = (_QWORD *)((char *)this + 112);
  *a5 = 0LL;
  if ( *((_QWORD *)this + 14)
    || (result = CMergedFolder::_GetDestinationStorage(this, a3, (struct IStorage **)this + 14, (__int64)a4), result >= 0) )
  {
    result = DisplayNameOfW((__int64)this, a2, 32769LL, v13, 0x104u);
    if ( result >= 0 )
    {
      v11 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStorage.Data1;
      if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStorage.Data1 )
        v11 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStorage.Data4;
      if ( v11 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IStream.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IStream.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IStream.Data4;
        if ( v12 )
          return -2147024809;
        else
          return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 24LL))(
                   *v5,
                   v13,
                   a3,
                   0LL,
                   0,
                   a5);
      }
      else
      {
        return (*(__int64 (__fastcall **)(_QWORD, WCHAR *, _QWORD, _QWORD, _DWORD, void **))(*(_QWORD *)*v5 + 40LL))(
                 *v5,
                 v13,
                 a3,
                 0LL,
                 0,
                 a5);
      }
    }
  }
  return result;
}
