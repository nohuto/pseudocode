/*
 * XREFs of ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseData(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v6; // ebx
  BOOL v7; // eax
  struct tagINTDDEINFO *v8; // rsi
  __int16 v9; // ax
  __int64 v10; // rdx
  int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // edi
  int v15; // eax
  void *v16; // rax
  BOOL v17; // ecx
  struct tagXSTATE *v18; // rax
  struct tagINTDDEINFO *v19; // [rsp+30h] [rbp-10h] BYREF
  void *v20; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v21; // [rsp+88h] [rbp+48h] BYREF

  v21 = 131;
  v19 = 0LL;
  v20 = 0LL;
  v6 = xxxCopyDdeIn(*a2, &v21, &v20, &v19);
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
    if ( v19 )
    {
      Win32FreePool(v19);
    }
    return v6;
  }
LABEL_8:
  if ( v6 == 2 )
  {
    v8 = v19;
    v9 = *((_WORD *)v19 + 36);
    if ( (v9 & 0xA000) == 0 )
    {
      v9 |= 0x2000u;
      *((_WORD *)v19 + 36) = v9;
    }
    if ( (v9 & 0x2000) != 0 )
    {
      if ( IsObjectPublic(*((void **)v8 + 6)) )
      {
        Win32FreePool(v8);
        return 3LL;
      }
      v12 = GiveObject(
              *((unsigned __int16 *)v8 + 37),
              v10,
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 432LL) + 56LL));
      v13 = v21;
      if ( v12 )
      {
        v13 = v21 | 0x4000;
      }
      v14 = v13 | 0x400;
    }
    else
    {
      v15 = AddPublicObject(
              *((unsigned __int16 *)v8 + 37),
              *((void **)v8 + 6),
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 432LL) + 56LL));
      v14 = v21;
      if ( v15 )
      {
        v14 = v21 | 0x2000;
      }
    }
    *a1 |= 0x80000000;
    if ( *((__int16 *)v8 + 36) >= 0 )
    {
      xxxClientFreeDDEHandle((__int64)v20, v14 & 0xFFFFFFFE);
      if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
      {
        v17 = HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == (_QWORD)a3;
      }
      else
      {
        v17 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
      }
      if ( !v17 )
      {
        *a2 = 0LL;
        return 3;
      }
      v18 = Createpxs(0LL, 0LL, 0LL, v8, v14 | 0x200);
      if ( v18 )
      {
        *((_QWORD *)v18 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
        v16 = *(void **)v18;
      }
      else
      {
        v16 = 0LL;
      }
    }
    else
    {
      v16 = AnticipatePost(*((struct tagDDECONV **)a3 + 4), xxxAdviseDataAck, 0LL, (__int64)v20, v8, v14);
    }
    *a2 = (__int64)v16;
    if ( !v16 )
    {
      return 3;
    }
  }
  return v6;
}
