/*
 * XREFs of ?RealMessage@CDrivesViewCallback@@UEAAJI_K_J@Z @ 0x1801D4840
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsOS_OS_SERVERADMINUI@@YAHXZ @ 0x1802950F0 (-IsOS_OS_SERVERADMINUI@@YAHXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1802EAFA8 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 */

__int64 __fastcall CDrivesViewCallback::RealMessage(struct IUnknown *this, int a2, __int64 a3, __int64 ppv)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  _WORD *v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rax

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 13;
  if ( !v5 )
    return (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64))this[13].lpVtbl->QueryInterface + 3))(
             this[13].lpVtbl,
             ppv);
  v6 = v5 - 3;
  if ( !v6 )
  {
    if ( (_DWORD)a3 )
      (*((void (__fastcall **)(struct IUnknownVtbl *))this[13].lpVtbl->QueryInterface + 4))(this[13].lpVtbl);
    return 0LL;
  }
  v7 = v6 - 10;
  if ( !v7 )
  {
    *(_DWORD *)ppv = (unsigned int)IsOS_OS_SERVERADMINUI() != 0 ? 4 : 6;
    return 0LL;
  }
  v8 = v7 - 20;
  if ( !v8 )
    return 0LL;
  v9 = v8 - 12;
  if ( !v9 )
  {
    if ( a3 == 1 )
      *(_DWORD *)ppv = 2;
    return 0LL;
  }
  v10 = v9 - 4;
  if ( v10 )
  {
    if ( v10 != 21 )
      return 2147500037LL;
    *(_OWORD *)ppv = 0LL;
    *(_QWORD *)(ppv + 16) = 0LL;
    Create_IEnumUICommandWithArray(
      this,
      (const struct tagWVTASKITEM *)&off_1806DBEF0,
      0xBu,
      0LL,
      0,
      &GUID_869447da_9f84_4e2a_b92d_00642dc8a911,
      (void **)ppv);
    return 0LL;
  }
  v12 = (_WORD *)(ppv + 520);
  v13 = 260LL;
  v14 = (char *)&aMshelpWindowsI_6[-260] - ppv;
  do
  {
    if ( v13 == -2147483386 )
      break;
    v15 = *(_WORD *)((char *)v12 + (_QWORD)v14);
    if ( !v15 )
      break;
    *v12++ = v15;
    --v13;
  }
  while ( v13 );
  v16 = v12 - 1;
  if ( v13 )
    v16 = v12;
  *v16 = 0;
  return v13 == 0 ? 0x8007007A : 0;
}
