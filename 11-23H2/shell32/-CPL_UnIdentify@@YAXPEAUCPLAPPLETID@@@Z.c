/*
 * XREFs of ?CPL_UnIdentify@@YAXPEAUCPLAPPLETID@@@Z @ 0x1802D5A38
 * Callers:
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPL_UnIdentify(ATOM *a1)
{
  ATOM v2; // cx
  ATOM v3; // cx

  v2 = *a1;
  if ( v2 )
  {
    GlobalDeleteAtom(v2);
    *a1 = 0;
  }
  v3 = a1[1];
  if ( v3 )
  {
    GlobalDeleteAtom(v3);
    a1[1] = 0;
  }
  *((_QWORD *)a1 + 1) = 0LL;
  *((_DWORD *)a1 + 4) = 0;
}
