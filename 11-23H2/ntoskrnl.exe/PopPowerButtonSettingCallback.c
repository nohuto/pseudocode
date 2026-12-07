/*
 * XREFs of PopPowerButtonSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     PopAcquirePolicyLock
 *     PopApplyPolicy
 *     PopReleasePolicyLock
 */

__int64 __fastcall PopPowerButtonSettingCallback(__int64 *a1, unsigned int *a2, int a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned int v23; // eax
  char *v24; // rax
  unsigned int v25; // ecx
  int v26; // edx
  unsigned int v27; // ebx
  __int128 v29; // [rsp+20h] [rbp-108h] BYREF
  __int128 v30; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v31; // [rsp+40h] [rbp-E8h]
  __int128 v32; // [rsp+50h] [rbp-D8h]
  __int128 v33; // [rsp+60h] [rbp-C8h]
  __int128 v34; // [rsp+70h] [rbp-B8h]
  __int128 v35; // [rsp+80h] [rbp-A8h]
  __int128 v36; // [rsp+90h] [rbp-98h]
  __int128 v37; // [rsp+A0h] [rbp-88h]
  __int128 v38; // [rsp+B0h] [rbp-78h]
  __int128 v39; // [rsp+C0h] [rbp-68h]
  __int128 v40; // [rsp+D0h] [rbp-58h]
  __int128 v41; // [rsp+E0h] [rbp-48h]
  __int128 v42; // [rsp+F0h] [rbp-38h]
  __int64 v43; // [rsp+100h] [rbp-28h]

  PopAcquirePolicyLock();
  v6 = *((_OWORD *)PopPolicy + 1);
  v29 = *(_OWORD *)PopPolicy;
  v7 = *((_OWORD *)PopPolicy + 2);
  v30 = v6;
  v8 = *((_OWORD *)PopPolicy + 3);
  v31 = v7;
  v9 = *((_OWORD *)PopPolicy + 4);
  v32 = v8;
  v10 = *((_OWORD *)PopPolicy + 5);
  v33 = v9;
  v11 = *((_OWORD *)PopPolicy + 6);
  v34 = v10;
  v35 = v11;
  v36 = *((_OWORD *)PopPolicy + 7);
  v12 = *((_OWORD *)PopPolicy + 9);
  v37 = *((_OWORD *)PopPolicy + 8);
  v13 = *((_OWORD *)PopPolicy + 10);
  v38 = v12;
  v14 = *((_OWORD *)PopPolicy + 11);
  v39 = v13;
  v15 = *((_OWORD *)PopPolicy + 12);
  v40 = v14;
  v16 = *((_OWORD *)PopPolicy + 13);
  v17 = *((_QWORD *)PopPolicy + 28);
  v41 = v15;
  v42 = v16;
  v43 = v17;
  v18 = *a1;
  v19 = *(_QWORD *)&GUID_POWERBUTTON_ACTION.Data1 - *a1;
  if ( *(_QWORD *)&GUID_POWERBUTTON_ACTION.Data1 == *a1 )
  {
    v19 = *(_QWORD *)GUID_POWERBUTTON_ACTION.Data4 - a1[1];
  }
  if ( v19 )
  {
    v20 = *(_QWORD *)&GUID_SLEEPBUTTON_ACTION.Data1 - v18;
    if ( *(_QWORD *)&GUID_SLEEPBUTTON_ACTION.Data1 == v18 )
    {
      v20 = *(_QWORD *)GUID_SLEEPBUTTON_ACTION.Data4 - a1[1];
    }
    if ( v20 )
    {
      v21 = *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 - v18;
      if ( *(_QWORD *)&GUID_LIDCLOSE_ACTION.Data1 == v18 )
      {
        v21 = *(_QWORD *)GUID_LIDCLOSE_ACTION.Data4 - a1[1];
      }
      if ( v21 )
      {
        v22 = *(_QWORD *)&GUID_LIDOPEN_POWERSTATE.Data1 - v18;
        if ( *(_QWORD *)&GUID_LIDOPEN_POWERSTATE.Data1 == v18 )
        {
          v22 = *(_QWORD *)GUID_LIDOPEN_POWERSTATE.Data4 - a1[1];
        }
        if ( !v22 && a3 == 4 && a2 )
        {
          v23 = DWORD2(v31);
          if ( *a2 <= 7 )
          {
            v23 = *a2;
          }
          DWORD2(v31) = v23;
        }
        goto LABEL_24;
      }
      v24 = (char *)&v30 + 12;
    }
    else
    {
      v24 = (char *)&v30;
    }
  }
  else
  {
    v24 = (char *)&v29 + 4;
  }
  if ( a3 != 4 || !a2 || (v25 = *a2, *a2 > 8) || (v26 = 333, !_bittest(&v26, v25)) )
  {
    v27 = -1073741811;
    goto LABEL_25;
  }
  *(_QWORD *)(v24 + 4) = 0LL;
  *(_DWORD *)v24 = v25;
LABEL_24:
  v27 = PopApplyPolicy(1, 0, &v29, 0xE8u);
LABEL_25:
  PopReleasePolicyLock();
  return v27;
}
