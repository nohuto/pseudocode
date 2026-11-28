/*
 * XREFs of ?InsertEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAUITravelLogEntry@@H0PEAPEAU3@@Z @ 0x1803FC1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?Size@CTravelEntry@@QEAAKXZ @ 0x1800B42FC (-Size@CTravelEntry@@QEAAKXZ.c)
 *     ??0CTravelEntry@@QEAA@H@Z @ 0x1800B436C (--0CTravelEntry@@QEAA@H@Z.c)
 *     ?Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z @ 0x1800B46DC (-Update@CTravelEntry@@QEAAJPEAUIUnknown@@HH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAB4 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?SetPrev@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAF8 (-SetPrev@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z @ 0x1803FD2D0 (-_FindEntryByPunk@CTravelLog@@IEAAJPEAUIUnknown@@PEAUITravelLogEntry@@PEAPEAVCTravelEntry@@@Z.c)
 */

__int64 __fastcall CTravelLog::InsertEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct ITravelLogEntry *a3,
        int a4,
        struct IUnknown *a5,
        struct ITravelLogEntry **ppv)
{
  struct CTravelEntry *v9; // rbx
  struct CTravelEntry *v10; // rax
  CTravelEntry *v11; // rax
  struct CTravelEntry *v12; // rdi
  struct CTravelEntry *v13; // rdx
  volatile signed __int32 *v14; // rdx
  int v15; // ebx
  struct CTravelEntry *v17[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-48h] BYREF

  if ( ppv )
    *ppv = 0LL;
  CTravelLog::_FindEntryByPunk((CTravelLog *)((char *)this - 8), a2, a3, v17);
  v9 = v17[0];
  if ( !v17[0] )
  {
    v9 = (struct CTravelEntry *)*((_QWORD *)this + 4);
    v17[0] = v9;
  }
  v10 = (struct CTravelEntry *)operator new(0x90uLL);
  v17[1] = v10;
  if ( v10 )
  {
    v11 = CTravelEntry::CTravelEntry(v10, 0);
    v12 = v11;
    if ( v11 )
    {
      if ( a4 )
      {
        v13 = (struct CTravelEntry *)*((_QWORD *)v9 + 15);
        if ( v13 )
        {
          _InterlockedIncrement((volatile signed __int32 *)v9 + 8);
          v13 = (struct CTravelEntry *)*((_QWORD *)v9 + 15);
          v9 = v17[0];
        }
        CTravelEntry::SetPrev(v11, v13);
        CTravelEntry::SetPrev(v9, v12);
        if ( v9 == *((struct CTravelEntry **)this + 6) )
          *((_QWORD *)this + 6) = v12;
      }
      else
      {
        v14 = (volatile signed __int32 *)*((_QWORD *)v9 + 16);
        if ( v14 )
        {
          _InterlockedIncrement(v14 + 8);
          v9 = v17[0];
        }
        CTravelEntry::SetNext(v11, (struct CTravelEntry *)v14);
        CTravelEntry::SetNext(v9, v12);
      }
      v15 = CTravelEntry::Update((void **)v12, a5, 0LL, 0LL);
      *((_DWORD *)this + 6) += CTravelEntry::Size(v12);
      if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
             &v18) < 0 )
      {
        if ( v15 < 0 )
          return (unsigned int)v15;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 88LL))(v18);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        v15 = 0;
      }
      if ( ppv )
        return (unsigned int)QISearch(v12, &stru_180624520, &GUID_7ebfdd87_ad18_11d3_a4c5_00c04f72d6b8, (void **)ppv);
      return (unsigned int)v15;
    }
  }
  return 2147942414LL;
}
