/*
 * XREFs of ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxPoke(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // ebx
  BOOL v7; // eax
  unsigned __int16 *v8; // rdi
  __int64 v9; // rdx
  bool v11; // zf
  unsigned int v12; // eax
  unsigned int v13; // eax
  void *v14; // rax
  unsigned int v15; // ecx
  struct tagINTDDEINFO *v16; // [rsp+30h] [rbp-10h] BYREF
  void *v17; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v18; // [rsp+88h] [rbp+48h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 131;
  v6 = xxxCopyDdeIn(*a2, &v18, &v17, &v16);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_8;
    }
    v7 = 0;
  }
  else
  {
    v7 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v7 )
  {
    v6 = 3;
    if ( v16 )
    {
      Win32FreePool(v16);
    }
    return v6;
  }
LABEL_8:
  if ( v6 == 2 )
  {
    v8 = (unsigned __int16 *)v16;
    if ( (*((_WORD *)v16 + 36) & 0x2000) != 0 )
    {
      if ( IsObjectPublic(*((void **)v16 + 6)) )
      {
        Win32FreePool(v8);
        return 3LL;
      }
      v11 = (unsigned int)GiveObject(
                            v8[37],
                            v9,
                            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 432LL) + 56LL)) == 0;
      v12 = v18;
      if ( !v11 )
      {
        v12 = v18 | 0x4000;
      }
      v13 = v12 | 0x400;
    }
    else
    {
      v11 = (unsigned int)AddPublicObject(
                            *((unsigned __int16 *)v16 + 37),
                            *((void **)v16 + 6),
                            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 432LL) + 56LL)) == 0;
      v13 = v18;
      if ( !v11 )
      {
        v13 = v18 | 0x2000;
      }
    }
    *a1 |= 0x80000000;
    v14 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxPokeAck, v17, 0LL, (struct tagINTDDEINFO *)v8, v13);
    v15 = 2;
    *a2 = (__int64)v14;
    if ( !v14 )
    {
      return 3;
    }
    return v15;
  }
  return v6;
}
