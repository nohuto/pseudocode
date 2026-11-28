/*
 * XREFs of ?GetName@CMachine@@QEAAKPEAGPEAK@Z @ 0x140079614
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400018A0 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 *     ?GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z @ 0x140073A30 (-GetUserDisplayName@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAG1PEAPEAGPEA_K23@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FetchMachineName@CMachine@@AEAAKXZ @ 0x140039C1C (-FetchMachineName@CMachine@@AEAAKXZ.c)
 */

__int64 __fastcall CMachine::GetName(CMachine *this, char *a2, unsigned int *a3)
{
  unsigned int MachineName; // ebx
  void *v7; // r8
  char *v8; // r8
  __int64 v9; // r11
  unsigned int v10; // r11d

  MachineName = 0;
  if ( !a2 )
  {
    v7 = (void *)*((_QWORD *)this + 8);
    if ( v7 )
    {
      HeapFree(*((HANDLE *)this + 1), 0, v7);
      *((_QWORD *)this + 8) = 0LL;
    }
  }
  if ( *((_QWORD *)this + 8) || (MachineName = CMachine::FetchMachineName(this)) == 0 )
  {
    if ( a3 )
    {
      v8 = (char *)*((_QWORD *)this + 8);
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)&v8[2 * v9] );
      v10 = v9 + 1;
      if ( *a3 >= v10 )
      {
        MachineName = StringCchCopyW(a2, v10, v8);
        if ( (MachineName & 0x1FFF0000) == 0x70000 )
          MachineName = (unsigned __int16)MachineName;
      }
      else
      {
        MachineName = 122;
      }
      *a3 = v10;
    }
  }
  return MachineName;
}
