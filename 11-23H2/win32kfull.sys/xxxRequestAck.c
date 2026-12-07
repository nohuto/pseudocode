/*
 * XREFs of ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?Createpxs@@YAPEAUtagXSTATE@@P6AKPEAKPEA_JPEAUtagDDECONV@@@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?GiveObject@@YAHIPEAXK@Z
 *     ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxCopyDdeIn@@YAKPEAXPEAKPEAPEAXPEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3892815163__private_IsEnabledDeviceUsage
 *     HMValidateHandleNoSecure
 *     xxxClientGetDDEFlags
 */

__int64 __fastcall xxxRequestAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  unsigned int v3; // ebx
  unsigned int v5; // r8d
  unsigned int v8; // r8d
  __int64 v10; // rcx
  __int64 v11; // r14
  int DDEFlags; // eax
  __int16 v13; // si
  BOOL v14; // eax
  unsigned int v15; // esi
  BOOL v16; // eax
  struct tagINTDDEINFO *v17; // r15
  __int16 v18; // ax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // r14d
  unsigned int v22; // r14d
  int v23; // eax
  void *v24; // rax
  struct tagXSTATE *v25; // rax
  struct tagXSTATE *v26; // rdx
  unsigned int v27; // esi
  BOOL v28; // eax
  struct tagINTDDEINFO *v29; // [rsp+30h] [rbp-10h] BYREF
  void *v30; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v31; // [rsp+80h] [rbp+40h] BYREF
  int v32; // [rsp+98h] [rbp+58h]

  v3 = 0;
  v5 = *a1;
  v29 = 0LL;
  v30 = 0LL;
  v8 = v5 - 996;
  if ( v8 )
  {
    if ( v8 != 1 )
    {
      return xxxUnexpectedServerPost(a1, a2, a3);
    }
    v10 = *a2;
    v11 = *((_QWORD *)a3 + 7);
    v31 = 131;
    DDEFlags = xxxClientGetDDEFlags(v10, 131LL);
    v13 = DDEFlags;
    v32 = DDEFlags;
    if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
    {
      if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
      {
LABEL_9:
        if ( *((_QWORD *)a3 + 7) == v11 )
        {
          if ( (v13 & 0x1000) == 0 )
          {
            return xxxAdviseData(a1, a2, a3);
          }
          v15 = xxxCopyDdeIn(*a2, &v31, &v30, &v29);
          if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
          {
            if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
            {
LABEL_17:
              if ( *((_QWORD *)a3 + 7) == v11 )
              {
                if ( v15 == 2 )
                {
                  v17 = v29;
                  v18 = *((_WORD *)v29 + 36);
                  if ( (v18 & 0xA000) == 0 )
                  {
                    *((_WORD *)v29 + 36) = v18 | 0x2000;
                  }
                  if ( (v32 & 0x2000) != 0 )
                  {
                    if ( IsObjectPublic(*((void **)v17 + 6)) )
                    {
                      Win32FreePool(v17);
                      return 3LL;
                    }
                    v20 = GiveObject(
                            *((unsigned __int16 *)v17 + 37),
                            v19,
                            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL) + 432LL) + 56LL));
                    v21 = v31;
                    if ( v20 )
                    {
                      v21 = v31 | 0x4000;
                    }
                    v22 = v21 | 0x400;
                  }
                  else
                  {
                    v23 = AddPublicObject(
                            *((unsigned __int16 *)v17 + 37),
                            *((void **)v17 + 6),
                            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a3 + 5) + 16LL) + 432LL) + 56LL));
                    v22 = v31;
                    if ( v23 )
                    {
                      v22 = v31 | 0x2000;
                    }
                  }
                  *a1 |= 0x80000000;
                  if ( (v32 & 0x8000) != 0 )
                  {
                    v24 = AnticipatePost(
                            *((struct tagDDECONV **)a3 + 4),
                            (unsigned int (*)(unsigned int *, __int64 *, struct tagDDECONV *))xxxAdviseDataAck,
                            0LL,
                            (__int64)v30,
                            v17,
                            v22);
                  }
                  else
                  {
                    FreeListAdd(a3, v30, v22 & 0xFFFFFFFE);
                    v25 = Createpxs(0LL, 0LL, 0LL, v17, v22 | 0x200);
                    v26 = v25;
                    if ( v25 )
                    {
                      v24 = *(void **)v25;
                      *((_QWORD *)v26 + 2) = *(_QWORD *)(*((_QWORD *)a3 + 6) + 16LL);
                    }
                    else
                    {
                      v24 = 0LL;
                    }
                  }
                  *a2 = (__int64)v24;
                  if ( v24 )
                  {
                    PopState(a3);
                  }
                  else
                  {
                    return 3;
                  }
                }
                return v15;
              }
LABEL_38:
              v15 = 3;
              if ( v29 )
              {
                Win32FreePool(v29);
              }
              return v15;
            }
            v16 = 0;
          }
          else
          {
            v16 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
          }
          if ( !v16 )
          {
            goto LABEL_38;
          }
          goto LABEL_17;
        }
        return 3LL;
      }
      v14 = 0;
    }
    else
    {
      v14 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
    }
    if ( !v14 )
    {
      return 3LL;
    }
    goto LABEL_9;
  }
  v27 = xxxCopyAckIn(a1, a2, a3, &v29);
  if ( (unsigned int)Feature_3892815163__private_IsEnabledDeviceUsage() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) == a3 )
    {
      goto LABEL_46;
    }
    v28 = 0;
  }
  else
  {
    v28 = (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) == 0;
  }
  if ( !v28 )
  {
    return v3;
  }
LABEL_46:
  v3 = v27;
  if ( v27 != 2 )
  {
    return v3;
  }
  PopState(a3);
  return 2LL;
}
