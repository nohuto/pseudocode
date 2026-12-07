/*
 * XREFs of xxxMenuBarDraw
 * Callers:
 *     xxxDrawWindowFrame
 *     xxxDWP_DoNCActivate
 * Callees:
 *     ??1?$SmartObjStackRefBase@UtagMENU@@@@IEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ??8?$SmartObjStackRef@UtagMENU@@@@QEBA_NH@Z
 *     ?Init@?$SmartObjStackRefBase@UtagMENU@@@@AEAAXPEAUtagMENU@@@Z
 *     ?RecalcDCVisRgn@@YAXPEAUHDC__@@@Z
 *     GetCaptionHeight
 *     GrePolyPatBlt
 *     ThreadUnlockMenuNoModify
 *     W32GetThreadWin32Thread
 *     xxxMenuBarCompute
 *     xxxMenuDraw
 */

__int64 __fastcall xxxMenuBarDraw(_QWORD *a1, Gre::Base *a2, int a3, int a4)
{
  __int64 v8; // rdx
  unsigned int v9; // ebx
  __int64 ThreadWin32Thread; // rax
  __int64 v11; // rcx
  unsigned int v12; // r15d
  unsigned int v13; // r14d
  _DWORD *v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdi
  __int64 v24; // r8
  __int64 v26; // [rsp+28h] [rbp-39h]
  __int64 *v27[2]; // [rsp+38h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-19h]
  __int128 v29; // [rsp+50h] [rbp-11h] BYREF
  __int64 v30; // [rsp+60h] [rbp-1h]
  _DWORD v31[4]; // [rsp+68h] [rbp+7h] BYREF
  __int64 v32; // [rsp+78h] [rbp+17h]
  int v33; // [rsp+80h] [rbp+1Fh]
  unsigned int v34; // [rsp+84h] [rbp+23h]
  int v35; // [rsp+88h] [rbp+27h]
  int v36; // [rsp+8Ch] [rbp+2Bh]
  __int64 v37; // [rsp+90h] [rbp+2Fh]
  int v38; // [rsp+C8h] [rbp+67h]

  SmartObjStackRefBase<tagMENU>::Init(v27, 0LL);
  v8 = a1[21];
  v30 = 0LL;
  v29 = 0LL;
  v38 = 0;
  v28 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v27, v8);
  if ( SmartObjStackRef<tagMENU>::operator==((__int64)v27) )
  {
    v9 = 1;
  }
  else
  {
    if ( (*(_BYTE *)(a1[5] + 16LL) & 0x40) != 0 && *(_QWORD *)(a1[2] + 440LL) == gpqForeground
      || (ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread()),
          *(_DWORD *)(ThreadWin32Thread + 640) <= 0x400u)
      && (*(_DWORD *)(ThreadWin32Thread + 656) & 0x80u) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(*v27[0] + 40) + 40LL) &= ~0x10u;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(*v27[0] + 40) + 40LL) |= 0x10u;
    }
    v11 = v28;
    if ( !v28 )
    {
      v11 = *v27[0];
    }
    *(_DWORD *)(*(_QWORD *)(v11 + 40) + 40LL) |= 0x200u;
    ThreadLock(v11, (__int64)&v29);
    v12 = GetCaptionHeight((__int64)a1) + a4;
    v13 = *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL);
    if ( a1 != *(_QWORD **)(*v27[0] + 80) || !*(_DWORD *)(*v27[0] + 64) || !*(_DWORD *)(*v27[0] + 68) )
    {
      xxxMenuBarCompute(v27, (__int64)a1, v12, a3, *(_DWORD *)(a1[5] + 96LL) + -2 * a3 - *(_DWORD *)(a1[5] + 88LL));
    }
    if ( *(_DWORD *)(*v27[0] + 64) > v13
      || (int)(v12 + *(_DWORD *)(*v27[0] + 68)) > *(_DWORD *)(a1[5] + 100LL) - *(_DWORD *)(a1[5] + 92LL) - a4 )
    {
      GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
      v14 = (_DWORD *)a1[5];
      v38 = 1;
      LODWORD(v26) = v14[25] - a4;
      GreIntersectVisRect((__int64)a2, (unsigned int)(v14[22] + a3), (unsigned int)v14[23], a3 + v14[22] + v13, v26);
      GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
    }
    v31[0] = a3;
    v31[1] = v12;
    v31[2] = *(_DWORD *)(*v27[0] + 64);
    v31[3] = *(_DWORD *)(*v27[0] + 68);
    if ( *(_QWORD *)(*(_QWORD *)(*v27[0] + 40) + 24LL) )
    {
      v15 = *(_QWORD *)(*(_QWORD *)(*v27[0] + 40) + 24LL);
    }
    else if ( ((unsigned int)gpdwCPUserPreferencesMask & 0x80020000) == 0x80020000 )
    {
      v15 = *(_QWORD *)(gpsi + 4936LL);
    }
    else
    {
      v15 = *(_QWORD *)(gpsi + 4728LL);
    }
    v32 = v15;
    v33 = a3;
    v16 = *v27[0];
    v36 = 1;
    v34 = v12 + *(_DWORD *)(v16 + 68);
    v17 = a1[5];
    v35 = *(_DWORD *)(*v27[0] + 64);
    if ( (*(_BYTE *)(v17 + 25) & 3) == 0 || (*(_BYTE *)(v17 + 20) & 8) != 0 )
    {
      v18 = *(_QWORD *)(gpsi + 4744LL);
    }
    else
    {
      v18 = *(_QWORD *)(gpsi + 4816LL);
    }
    v37 = v18;
    GrePolyPatBlt((__int64)a2, 15728673, (struct _POLYPATBLT *)v31, 2, v26);
    v19 = a1[5];
    if ( (*(_BYTE *)(v19 + 25) & 3) == 0 || (*(_BYTE *)(v19 + 20) & 8) != 0 )
    {
      v20 = *(_QWORD *)(gpsi + 4744LL);
    }
    else
    {
      v20 = *(_QWORD *)(gpsi + 4816LL);
    }
    v21 = GreSelectBrush((__int64)a2, v20);
    v22 = v28;
    v23 = v21;
    if ( !v28 )
    {
      v22 = *v27[0];
    }
    xxxMenuDraw(a2, v22, 0LL);
    GreSelectBrush((__int64)a2, v23);
    if ( v38 )
    {
      RecalcDCVisRgn((__int64)a2);
    }
    v9 = *(_DWORD *)(*v27[0] + 68) + 1;
    ThreadUnlockMenuNoModify((__int64)&v29, *v27[0], v24);
  }
  SmartObjStackRefBase<tagMENU>::~SmartObjStackRefBase<tagMENU>((__int64 *)v27);
  return v9;
}
