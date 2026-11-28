/*
 * XREFs of ?Next@CPinnedListEnum@@UEAAJKPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1800D0F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800B46A4 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D10A8 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPinnedListEnum::Next(
        CPinnedListEnum *this,
        __int64 a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        unsigned int *a4)
{
  __int64 result; // rax
  __int64 *v8; // rbx
  unsigned int PidlFromStream; // edi
  __int64 v10; // rax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx

  if ( a4 )
    *a4 = 0;
  result = *((unsigned int *)this + 6);
  if ( !(_DWORD)result )
  {
    v8 = (__int64 *)((char *)this + 32);
    if ( *((_QWORD *)this + 4) )
      goto LABEL_5;
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2), 0LL);
    *v8 = v10;
    if ( v10 )
    {
      if ( (unsigned int)SHIsEmptyStream(v10) )
      {
        SafeRelease<IStream>(v8);
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 64LL))(*((_QWORD *)this + 2));
        v12 = *((_QWORD *)this + 2);
        *((_DWORD *)this + 11) = v11;
        *((_DWORD *)this + 10) = *((_DWORD *)this + 11) < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v12 + 80LL))(v12);
      }
    }
    if ( *v8 )
    {
LABEL_5:
      *a3 = 0LL;
      PidlFromStream = CPinnedListEnum::_NextPidlFromStream(this, a3);
    }
    else
    {
      PidlFromStream = 1;
    }
    if ( a4 )
      *a4 = PidlFromStream == 0;
    *((_DWORD *)this + 6) = PidlFromStream;
    if ( PidlFromStream )
    {
      v13 = *v8;
      *v8 = 0LL;
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return PidlFromStream;
  }
  return result;
}
