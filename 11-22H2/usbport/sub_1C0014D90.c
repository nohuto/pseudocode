/*
 * XREFs of sub_1C0014D90 @ 0x1C0014D90
 * Callers:
 *     sub_1C00067A0 @ 0x1C00067A0 (sub_1C00067A0.c)
 * Callees:
 *     sub_1C0006734 @ 0x1C0006734 (sub_1C0006734.c)
 *     sub_1C0007810 @ 0x1C0007810 (sub_1C0007810.c)
 *     sub_1C0007950 @ 0x1C0007950 (sub_1C0007950.c)
 *     sub_1C00079F0 @ 0x1C00079F0 (sub_1C00079F0.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C0013100 @ 0x1C0013100 (sub_1C0013100.c)
 *     sub_1C00193FC @ 0x1C00193FC (sub_1C00193FC.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C002F6F0 @ 0x1C002F6F0 (sub_1C002F6F0.c)
 *     sub_1C0033988 @ 0x1C0033988 (sub_1C0033988.c)
 *     sub_1C0033C14 @ 0x1C0033C14 (sub_1C0033C14.c)
 *     sub_1C0034388 @ 0x1C0034388 (sub_1C0034388.c)
 *     sub_1C0035418 @ 0x1C0035418 (sub_1C0035418.c)
 *     sub_1C003563C @ 0x1C003563C (sub_1C003563C.c)
 *     sub_1C00356AC @ 0x1C00356AC (sub_1C00356AC.c)
 *     sub_1C00364EC @ 0x1C00364EC (sub_1C00364EC.c)
 *     sub_1C00373AC @ 0x1C00373AC (sub_1C00373AC.c)
 *     sub_1C003CE10 @ 0x1C003CE10 (sub_1C003CE10.c)
 *     sub_1C003CE5C @ 0x1C003CE5C (sub_1C003CE5C.c)
 */

__int64 __fastcall sub_1C0014D90(_QWORD *DeviceObject, __int64 a2)
{
  ULONG_PTR v2; // rsi
  __int64 v4; // r15
  int *v6; // r12
  __int64 v7; // rdi
  int v8; // ecx
  __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // edi
  __int64 v12; // rcx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // rdx
  __int64 v16; // r8
  void *v17; // rcx
  void *v18; // rcx
  __int64 v19; // r12
  _DWORD *Pool2; // rax
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  _DEVICE_OBJECT *v24; // rcx
  PIRP Irp; // rax
  PIRP v26; // r12
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  unsigned int v30; // eax
  __int64 v31; // rax
  int v32; // ecx
  int v33; // ecx
  ULONG_PTR v34; // rbx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // rax
  int *v40; // rbx
  int v41; // edx
  __int128 *v42; // rdi
  __int64 v43; // rbx
  __int64 v44; // rax
  __int64 v45; // rdx
  _OWORD *v46; // rax
  _QWORD *P; // [rsp+30h] [rbp-59h]
  char v49; // [rsp+38h] [rbp-51h]
  int v50; // [rsp+3Ch] [rbp-4Dh]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+40h] [rbp-49h]
  struct _KEVENT Event; // [rsp+48h] [rbp-41h] BYREF
  __int128 v53; // [rsp+60h] [rbp-29h] BYREF
  __int64 v54; // [rsp+70h] [rbp-19h]
  int v55; // [rsp+78h] [rbp-11h]
  _OWORD v56[2]; // [rsp+80h] [rbp-9h] BYREF

  v2 = DeviceObject[8];
  v4 = *(_QWORD *)(a2 + 56);
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F445052u);
  v6 = *(int **)(*(_QWORD *)(v2 + 16) + 64LL);
  sub_1C00117B0((ULONG_PTR)v6, *v6, 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 184);
  v8 = *(unsigned __int8 *)(v7 + 1);
  *(_DWORD *)(v2 + 68) = v8;
  *(_BYTE *)((((unsigned __int8)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 72), 1u) + 1) & 0xF) + v2 + 76) = v8;
  v9 = sub_1C0007810((__int64)DeviceObject, a2, 1886285904);
  P = (_QWORD *)v9;
  if ( v9 )
  {
    v12 = *(unsigned __int8 *)(v7 + 1);
    if ( (unsigned int)v12 <= 7 )
    {
      if ( (_DWORD)v12 == 7 )
      {
        v12 = *(unsigned int *)(v7 + 8);
        if ( !(_DWORD)v12 )
          goto LABEL_11;
        v12 = (unsigned int)(v12 - 1);
        if ( !(_DWORD)v12 )
          goto LABEL_11;
        v12 = (unsigned int)(v12 - 2);
        if ( (_DWORD)v12 != 1 )
          goto LABEL_11;
        Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1885500277LL);
        v4 = (__int64)Pool2;
        if ( !Pool2 )
        {
          v11 = -1073741670;
          goto LABEL_85;
        }
        *Pool2 = 1;
        ObfReferenceObject(DeviceObject);
        *(_QWORD *)(v4 + 8) = DeviceObject;
      }
      else if ( *(_BYTE *)(v7 + 1) )
      {
        v12 = (unsigned int)(v12 - 1);
        if ( !(_DWORD)v12 )
          goto LABEL_24;
        v13 = v12 - 1;
        if ( v13 )
        {
          v12 = (unsigned int)(v13 - 1);
          if ( !(_DWORD)v12 )
            goto LABEL_24;
          v14 = v12 - 1;
          if ( v14 )
          {
            v12 = (unsigned int)(v14 - 1);
            if ( (unsigned int)v12 >= 2 )
            {
LABEL_11:
              v11 = *(_DWORD *)(a2 + 48);
LABEL_25:
              v19 = v9;
LABEL_86:
              sub_1C0006734(v12, a2, v19, v11, v4);
              return (unsigned int)v11;
            }
LABEL_24:
            v11 = 0;
            goto LABEL_25;
          }
          v15 = 3LL;
          v16 = 2LL;
        }
        else
        {
          if ( (unsigned int)sub_1C003563C(DeviceObject, 7LL, 1LL) == 4 )
          {
            sub_1C00373AC(*(PVOID *)(v2 + 16));
            v17 = *(void **)(v2 + 1080);
            v11 = 0;
            if ( v17 )
            {
              ExFreePoolWithTag(v17, 0x70627375u);
              *(_QWORD *)(v2 + 1080) = 0LL;
            }
            v18 = *(void **)(v2 + 1104);
            if ( v18 )
            {
              ExFreePoolWithTag(v18, 0x70627375u);
              *(_QWORD *)(v2 + 1104) = 0LL;
            }
            sub_1C0007950(P[2], a2);
            sub_1C0013100(P);
            v19 = 0LL;
            sub_1C00079F0((__int64)DeviceObject, (__int64 *)(v2 + 688), 1);
            KeWaitForSingleObject((PVOID)(v2 + 744), Executive, 0, 0, 0LL);
            sub_1C003563C(DeviceObject, 8LL, 1LL);
            IoDeleteDevice((PDEVICE_OBJECT)DeviceObject);
            goto LABEL_86;
          }
          v16 = 1LL;
          v15 = 6LL;
        }
        sub_1C003563C(DeviceObject, v15, v16);
        if ( v6[16] == 1 )
          sub_1C00356AC(*(PVOID *)(v2 + 16));
      }
      else
      {
        *(_BYTE *)(v2 + 1116) = 0;
        if ( *(_DWORD *)(v2 + 64) == 1 )
          goto LABEL_24;
        sub_1C003CE5C(*(_QWORD *)(v2 + 16));
        sub_1C003CE10(*(_QWORD *)(v2 + 16));
        if ( (v6[330] & 0x10) != 0 )
          sub_1C00193FC(v6);
        *(_DWORD *)(v2 + 440) = 1;
        PoSetPowerState((PDEVICE_OBJECT)DeviceObject, DevicePowerState, (POWER_STATE)1);
        if ( !*(_QWORD *)(v2 + 1024) )
        {
          v11 = sub_1C00364EC(DeviceObject);
          if ( v11 < 0 )
          {
            sub_1C003563C(DeviceObject, 2LL, 3LL);
            goto LABEL_85;
          }
        }
        if ( !*(_QWORD *)(*(_QWORD *)(v2 + 1024) + 472LL) )
          sub_1C0034388((PDEVICE_OBJECT)DeviceObject);
        sub_1C0035418(v2, DeviceObject, &unk_1C0043A20);
        sub_1C003563C(DeviceObject, 1LL, 3LL);
      }
LABEL_15:
      v11 = 0;
LABEL_85:
      v19 = (__int64)P;
      goto LABEL_86;
    }
    v21 = v12 - 8;
    if ( v21 )
    {
      v12 = (unsigned int)(v21 - 1);
      if ( !(_DWORD)v12 )
      {
        v46 = *(_OWORD **)(v7 + 8);
        *v46 = *(_OWORD *)(v2 + 444);
        v46[1] = *(_OWORD *)(v2 + 460);
        v46[2] = *(_OWORD *)(v2 + 476);
        v46[3] = *(_OWORD *)(v2 + 492);
        goto LABEL_15;
      }
      v22 = v12 - 10;
      if ( v22 )
      {
        v23 = v22 - 2;
        if ( !v23 )
        {
          v31 = ExAllocatePool2(256LL, 24LL, 1885500277LL);
          v19 = (__int64)P;
          if ( v31 )
          {
            v4 = v31;
            *(_OWORD *)v31 = xmmword_1C0044100;
            *(_DWORD *)(v31 + 16) = 15;
            *(_DWORD *)(v31 + 20) = 0;
            v11 = 0;
          }
          else
          {
            v11 = -1073741670;
          }
          goto LABEL_86;
        }
        v12 = (unsigned int)(v23 - 1);
        if ( !(_DWORD)v12 )
        {
          v24 = *(_DEVICE_OBJECT **)(v2 + 16);
          v50 = *(_DWORD *)(v7 + 16);
          v49 = *(_BYTE *)(v7 + 8);
          memset(&Event, 0, sizeof(Event));
          DeviceObjecta = IoGetAttachedDevice(v24);
          Irp = IoAllocateIrp(*((_BYTE *)DeviceObjecta + 76), 0);
          v26 = Irp;
          if ( Irp )
          {
            *((_DWORD *)Irp + 12) = -1073741637;
            KeInitializeEvent(&Event, NotificationEvent, 0);
            v27 = *((_QWORD *)v26 + 23);
            *(_QWORD *)(v27 - 16) = &sub_1C001EEB0;
            *(_QWORD *)(v27 - 8) = &Event;
            *(_BYTE *)(v27 - 69) = -32;
            v28 = *((_QWORD *)v26 + 23);
            *(_BYTE *)(v28 - 72) = *(_BYTE *)v7;
            *(_BYTE *)(v28 - 71) = *(_BYTE *)(v7 + 1);
            *(_QWORD *)(v28 - 24) = *(_QWORD *)(v7 + 48);
            *(_BYTE *)(v28 - 64) = v49;
            *(_DWORD *)(v28 - 56) = v50;
            if ( IofCallDriver(DeviceObjecta, v26) == 259 )
              KeWaitForSingleObject(&Event, Suspended, 0, 0, 0LL);
            v11 = *((_DWORD *)v26 + 12);
            IoFreeIrp(v26);
            if ( v11 >= 0 && (unsigned int)(v50 - 1) <= 2 )
            {
              if ( v49 )
                _InterlockedAdd((volatile signed __int32 *)(v2 + 1152), 1u);
              else
                _InterlockedDecrement((volatile signed __int32 *)(v2 + 1152));
              v29 = *((_DWORD *)DeviceObject + 12);
              v19 = (__int64)P;
              if ( *(_DWORD *)(v2 + 1152) )
                v30 = v29 & 0xFFFFDFFF;
              else
                v30 = v29 | 0x2000;
              *((_DWORD *)DeviceObject + 12) = v30;
              goto LABEL_86;
            }
          }
          else
          {
            v11 = -1073741670;
          }
          goto LABEL_85;
        }
        if ( (_DWORD)v12 != 1 )
          goto LABEL_11;
        if ( (unsigned int)sub_1C003563C(DeviceObject, 5LL, 0LL) != 3 )
        {
          if ( v6[16] == 1 )
            sub_1C00356AC(*(PVOID *)(v2 + 16));
          sub_1C0033988(v2);
        }
        goto LABEL_15;
      }
      v32 = *(_DWORD *)(v7 + 8);
      if ( !v32 )
      {
        v55 = 0;
        v39 = *(_QWORD *)(v2 + 16);
        v53 = xmmword_1C0044140;
        v40 = *(int **)(v39 + 64);
        v54 = 0x4200550048005FLL;
        v41 = *v40;
        v56[0] = xmmword_1C0044120;
        v56[1] = xmmword_1C0044130;
        sub_1C00117B0((ULONG_PTR)v40, v41, 0x4F444648u);
        v42 = &v53;
        if ( (v40[330] & 0x10) != 0 )
          v42 = v56;
        v4 = 0LL;
        v43 = (v40[330] & 0x10) != 0 ? 4 : 0;
        v44 = ExAllocatePool2(256LL, v43 + 28, 1885500277LL);
        if ( v44 )
        {
          v4 = v44;
          sub_1C001F740(v44, v42, v43 + 28);
        }
        v45 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
        if ( *(_QWORD *)(v45 + 40) )
        {
          v12 = *(_QWORD *)(v45 + 40)
              + 32LL
              * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v45 + 24)) & *(_DWORD *)(v45 + 32));
          *(_DWORD *)v12 = 1684624964;
          *(_QWORD *)(v12 + 8) = v4;
          *(_QWORD *)(v12 + 16) = 0LL;
          *(_QWORD *)(v12 + 24) = 0LL;
        }
        v11 = 0;
        goto LABEL_85;
      }
      v33 = v32 - 1;
      if ( v33 )
      {
        v12 = (unsigned int)(v33 - 1);
        if ( (_DWORD)v12 )
        {
          v19 = v9;
          if ( (_DWORD)v12 == 1 )
          {
            v4 = 0LL;
            v11 = 0;
          }
          else
          {
            v11 = *(_DWORD *)(a2 + 48);
          }
          goto LABEL_86;
        }
        v4 = 0LL;
        goto LABEL_24;
      }
      v34 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
      sub_1C00117B0(v34, *(_DWORD *)v34, 0x4F444648u);
      v35 = sub_1C0033C14(
              *(_QWORD *)(v2 + 16),
              *(unsigned __int16 *)(v34 + 1364),
              *(unsigned __int16 *)(v34 + 1366),
              *(unsigned __int8 *)(v34 + 1368));
      v12 = *(_QWORD *)(v2 + 16);
      v4 = v35;
      v36 = 0;
      v37 = *(_QWORD *)(v12 + 64);
      if ( *(_QWORD *)(v37 + 40) )
      {
        v12 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v37 + 24));
        v38 = *(_QWORD *)(v37 + 40) + 32LL * ((unsigned int)v12 & *(_DWORD *)(v37 + 32));
        *(_DWORD *)v38 = 1684625224;
        *(_QWORD *)(v38 + 8) = v4;
        *(_QWORD *)(v38 + 16) = 0LL;
        *(_QWORD *)(v38 + 24) = 0LL;
      }
    }
    else
    {
      v36 = sub_1C002F6F0(*(_QWORD *)(v2 + 16), DeviceObject, a2);
    }
    v11 = v36;
    goto LABEL_85;
  }
  v11 = -1073741670;
  sub_1C0006734(v10, a2, 0LL, -1073741670, 0LL);
  return (unsigned int)v11;
}
