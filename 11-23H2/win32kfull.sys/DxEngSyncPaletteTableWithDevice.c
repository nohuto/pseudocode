/*
 * XREFs of ?DxEngSyncPaletteTableWithDevice@@YAHPEAUHPALETTE__@@PEAUHDEV__@@@Z
 * Callers:
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1?$UnexpectedThreadTerminationHandler@VDLODCOBJ@@@@QEAA@XZ
 *     ?apalColorSet@XEPALOBJ@@QEAAXPEAVPALETTE@@@Z
 *     ?vDestructor@DEVLOCKOBJ@@QEAAXXZ
 *     ?vUnlock@DLODCOBJ@@QEAAXXZ
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

__int64 __fastcall DxEngSyncPaletteTableWithDevice(__int64 a1, HDEV a2)
{
  unsigned int v3; // esi
  Gre::Base *v4; // rcx
  int v5; // eax
  __int128 v7; // [rsp+20h] [rbp-39h] BYREF
  HDEV v8; // [rsp+30h] [rbp-29h]
  int v9; // [rsp+38h] [rbp-21h]
  _QWORD v10[4]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v11[40]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  __int64 v13; // [rsp+90h] [rbp+37h]
  __int64 v14; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v15; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v16; // [rsp+D8h] [rbp+7Fh] BYREF

  v3 = 0;
  EPALOBJ::EPALOBJ((EPALOBJ *)&v14, a1);
  if ( a2 && v14 )
  {
    v16 = *((_QWORD *)a2 + 7);
    GreAcquireSemaphore(v16);
    DLODCOBJ::DLODCOBJ((DLODCOBJ *)v10);
    v13 = 0LL;
    v12 = 0LL;
    v10[0] = 0LL;
    v3 = 1;
    v5 = *((_DWORD *)a2 + 10);
    v7 = 0LL;
    v9 = 1;
    if ( (v5 & 1) != 0 )
    {
      Gre::Base::Globals(v4);
      *(_QWORD *)&v7 = *((_QWORD *)a2 + 6);
      v8 = a2;
      GreAcquireSemaphore(v7);
      EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"hsemTrg", v7, 11LL);
    }
    v15 = *((_QWORD *)Gre::Base::Globals(v4) + 5);
    GreAcquireSemaphore(v15);
    XEPALOBJ::apalColorSet((XEPALOBJ *)&v14, *((struct PALETTE **)a2 + 222));
    SEMOBJ::vUnlock((SEMOBJ *)&v15);
    DEVLOCKOBJ::vDestructor((DEVLOCKOBJ *)&v7);
    if ( v10[0] )
    {
      DLODCOBJ::vUnlock((DLODCOBJ *)v10);
    }
    UnexpectedThreadTerminationHandler<DLODCOBJ>::~UnexpectedThreadTerminationHandler<DLODCOBJ>((__int64)v11);
    SEMOBJ::vUnlock((SEMOBJ *)&v16);
  }
  if ( v14 )
  {
    DEC_SHARE_REF_CNT(v14);
  }
  return v3;
}
