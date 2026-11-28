/*
 * XREFs of ?AddToHistory@CTypeAheadFramework@@UEAAJPEBG0@Z @ 0x1805867E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadFramework::AddToHistory(
        CTypeAheadFramework *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 44) )
  {
    v4 = 0;
    if ( (*((_BYTE *)this + 60) & 1) != 0 && a2 && *a2 )
    {
      v6 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, GUID *, __int64 *))(**((_QWORD **)this + 13) + 48LL))(
             *((_QWORD *)this + 13),
             a2,
             a3,
             &GUID_85788d00_6807_11d0_b810_00c04fd706ec,
             &v6);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, void *, __int64, int))(**((_QWORD **)this + 6) + 24LL))(
               *((_QWORD *)this + 6),
               v6,
               &TOID_SearchHistoryStoreQuery,
               -1LL,
               0x10000000);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v4;
}
