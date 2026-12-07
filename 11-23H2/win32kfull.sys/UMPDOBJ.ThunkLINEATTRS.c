/*
 * XREFs of ?ThunkLINEATTRS@UMPDOBJ@@QEAAHPEAPEAU_LINEATTRS@@@Z
 * Callers:
 *     ?UMPDDrvStrokeAndFillPath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@4PEAU_POINTL@@KK@Z
 *     ?UMPDDrvStrokePath@@YAHPEAU_SURFOBJ@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_XFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 * Callees:
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     Feature_4091176248__private_IsEnabledDeviceUsage
 */

__int64 __fastcall UMPDOBJ::ThunkLINEATTRS(char **this, struct _LINEATTRS **a2)
{
  char *v2; // rbx
  bool v6; // zf
  void *v7; // rax
  unsigned int v8; // ebx
  char *KernelPtr; // rax
  void *v10; // rcx
  int v11; // r8d
  int v12; // eax
  int v13; // xmm0_4
  _DWORD v14[6]; // [rsp+20h] [rbp-30h] BYREF
  void *v15; // [rsp+38h] [rbp-18h]
  int v16; // [rsp+40h] [rbp-10h]
  int v17; // [rsp+44h] [rbp-Ch]
  void *v18; // [rsp+68h] [rbp+18h] BYREF

  v2 = (char *)*a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  v6 = (unsigned int)Feature_4091176248__private_IsEnabledDeviceUsage() == 0;
  v7 = (void *)*((_QWORD *)v2 + 3);
  if ( v6 )
  {
    v8 = 4 * *((_DWORD *)v2 + 5);
    v18 = v7;
    if ( (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)a2, 0x28u)
      && (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, v8) )
    {
      KernelPtr = UMPDOBJ::GetKernelPtr(this, (char *)*a2);
      *((_QWORD *)KernelPtr + 3) = v18;
      return 1LL;
    }
  }
  else
  {
    v10 = 0LL;
    if ( v7 )
    {
      v11 = *((_DWORD *)v2 + 5);
      if ( v11 )
      {
        v18 = (void *)*((_QWORD *)v2 + 3);
        if ( !(unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, 4 * v11) )
        {
          return 0LL;
        }
        v10 = v18;
      }
    }
    v12 = *(_DWORD *)v2;
    v13 = *((_DWORD *)v2 + 4);
    v17 = 0;
    v14[0] = v12;
    v14[1] = *((_DWORD *)v2 + 1);
    v14[2] = *((_DWORD *)v2 + 2);
    v14[3] = *((_DWORD *)v2 + 3);
    v14[5] = *((_DWORD *)v2 + 5);
    v16 = *((_DWORD *)v2 + 8);
    v15 = v10;
    v18 = v14;
    v14[4] = v13;
    if ( (unsigned int)UMPDOBJ::ThunkMemBlock((UMPDOBJ *)this, (const void **)&v18, 0x28u) )
    {
      *a2 = (struct _LINEATTRS *)v18;
      return 1LL;
    }
  }
  return 0LL;
}
