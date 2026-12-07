/*
 * XREFs of xxxSetClassData
 * Callers:
 *     xxxSetClassLong
 *     xxxSetClassLongPtr
 * Callees:
 *     ??0?$SmartObjStackRef@UtagCLS@@@@QEAA@PEAUtagCLS@@@Z
 *     ??1?$SmartObjStackRef@UtagCLS@@@@QEAA@XZ
 *     ?ClassUnlockWorker@@YAPEAUtagCLS@@PEAU1@@Z
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 *     AllocateUnicodeString
 *     ClassLock
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildStyleChange
 *     DwmGetClassStyle
 *     GetCPD
 *     HMValidateHandleNoRip
 *     MapClientNeuterToClientPfn
 *     MapClientToServerPfn
 *     MapServerToClientPfn
 *     UserSetLastError
 *     W32GetThreadWin32Thread
 */

_QWORD *__fastcall xxxSetClassData(struct tagWND *a1, int a2, unsigned __int64 a3, int a4)
{
  __int64 v6; // rbx
  _QWORD *v8; // rsi
  struct _CALLPROCDATA **v9; // rbx
  __int64 ThreadWin32Thread; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // r11d
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdi
  _DWORD *v18; // rax
  char v19; // cl
  unsigned __int64 v20; // r12
  __int64 v21; // rbx
  __int64 v22; // rdi
  int v23; // ecx
  int ClassStyle; // ebx
  __int64 v25; // rdi
  __int64 v26; // rcx
  void *v27; // rax
  _DWORD *v28; // rax
  char v29; // cl
  __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  PWCH Buffer; // rdx
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r8
  _QWORD *v40; // r8
  unsigned __int64 v41; // r11
  unsigned int v42; // r9d
  _DWORD *v43; // r10
  unsigned __int64 v44; // rdx
  __int64 v45; // rax
  int v46; // ecx
  __int64 CPD; // rax
  __int64 v48; // rax
  __int64 v49[4]; // [rsp+20h] [rbp-98h] BYREF
  __int64 v50; // [rsp+40h] [rbp-78h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-70h] BYREF
  UNICODE_STRING v52; // [rsp+58h] [rbp-60h] BYREF
  __int128 v53; // [rsp+68h] [rbp-50h] BYREF
  __int64 v54; // [rsp+78h] [rbp-40h]

  v6 = a2;
  SmartObjStackRef<tagCLS>::SmartObjStackRef<tagCLS>(v49, *((_QWORD *)a1 + 17));
  v8 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v52 = 0LL;
  DestinationString = 0LL;
  switch ( (_DWORD)v6 )
  {
    case 0xFFFFFFE8:
      v12 = *(_QWORD *)v49[0];
      if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) & 1) != 0 )
      {
        v13 = MapServerToClientPfn(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 32LL), a4);
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) &= ~1u;
        if ( a4 )
        {
          *(_WORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) |= 2u;
        }
      }
      else
      {
        v13 = MapClientNeuterToClientPfn(v12, 0LL, a4);
        if ( v13 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 32LL)
          && a4 != ((*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) >> 1) & 1) )
        {
          v14 = 2 - (a4 != 0);
        }
      }
      if ( v14 )
      {
        CPD = GetCPD(*(_QWORD *)v49[0], v14 | 0x10u, v13);
        if ( CPD )
        {
          v13 = CPD;
        }
      }
      if ( (a3 & 0xFFFF0000) == 0xFFFF0000 )
      {
        v48 = HMValidateHandleNoRip(a3, 7);
        if ( v48 )
        {
          a3 = *(_QWORD *)(*(_QWORD *)(v48 + 40) + 16LL);
        }
      }
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 32LL) = a3;
      v15 = MapClientToServerPfn(a3);
      if ( v15 )
      {
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 32LL) = v15;
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) |= 1u;
      }
      else if ( a4 )
      {
        *(_WORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) |= 2u;
        goto LABEL_15;
      }
      *(_WORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 6LL) &= ~2u;
LABEL_15:
      v8 = (_QWORD *)v13;
      goto LABEL_5;
    case 0xFFFFFFF4:
    case 0xFFFFFFDE:
      goto LABEL_107;
    case 0xFFFFFFE3:
      goto LABEL_104;
    case 0xFFFFFFEC:
      v46 = 87;
LABEL_103:
      UserSetLastError(v46);
      goto LABEL_104;
    case 0xFFFFFFEE:
      v41 = (unsigned int)(*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 80LL)
                         + *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 84LL));
      v42 = 0;
      v43 = &gDefaultServerClasses;
      while ( **(_WORD **)(*(_QWORD *)v49[0] + 8LL) != *(_WORD *)(gpsi + 2LL * ((*v43 >> 3) & 0x1F) + 868) )
      {
        ++v42;
        v43 += 12;
        if ( v42 >= 8 )
        {
          goto LABEL_91;
        }
      }
      v44 = *((unsigned int *)&gDefaultServerClasses + 12 * v42 + 6);
      v45 = *(_QWORD *)(*(_QWORD *)v49[0] + 8LL);
      if ( a3 >= v44 )
      {
        *(_DWORD *)(v45 + 84) = v44;
        LODWORD(a3) = a3 - *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 84LL);
      }
      else
      {
        if ( _bittest16((const signed __int16 *)(v45 + 6), 9u) )
        {
          goto LABEL_102;
        }
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 84LL) = 0;
      }
LABEL_91:
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 80LL) = a3;
      v8 = (_QWORD *)v41;
      goto LABEL_5;
    case 0xFFFFFFF2:
LABEL_107:
      if ( (unsigned int)ClassLock(*(_QWORD *)v49[0], &v53) )
      {
        v8 = xxxSetClassCursor(a1, *(struct tagCLS **)v49[0], v6, a3);
        v9 = *(struct _CALLPROCDATA ***)v49[0];
        ThreadWin32Thread = W32GetThreadWin32Thread((__int64)KeGetCurrentThread());
        *(_QWORD *)(ThreadWin32Thread + 16) = v53;
        ClassUnlockWorker(v9);
        goto LABEL_5;
      }
LABEL_102:
      v46 = 5;
      goto LABEL_103;
  }
  if ( (_DWORD)v6 != -8 )
  {
    if ( (_DWORD)v6 == -32 )
    {
      v23 = 87;
    }
    else
    {
      if ( (int)v6 + 34 >= 0 )
      {
        _mm_lfence();
        v16 = v6;
        v50 = v6;
        if ( byte_1C031E732[v6 + 40] )
        {
          v17 = *(_QWORD *)(*(_QWORD *)v49[0] + 56LL);
          if ( v17 != *(_QWORD *)v49[0] )
          {
            if ( v49[0] != gSmartObjNullRef && !--*(_DWORD *)(v49[0] + 8) )
            {
              if ( *(_BYTE *)(v49[0] + 12) )
              {
                Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v49[0]);
                v16 = v6;
              }
            }
            if ( v17 )
            {
              v49[0] = *(_QWORD *)(v17 + 128);
              ++*(_DWORD *)(v49[0] + 8);
            }
            else
            {
              v49[0] = gSmartObjNullRef;
            }
          }
          v18 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + (unsigned __int8)byte_1C031E732[v16 + 40]);
          v19 = byte_1C031E732[v16];
          if ( v19 == 4 )
          {
            v20 = (unsigned int)*v18;
            *v18 = a3;
            if ( (_DWORD)v6 == -26 && (_DWORD)v20 != (_DWORD)a3 && (unsigned int)IsWindowDesktopComposed((__int64)a1) )
            {
              DirtyVisRgnTrackers((__int64)a1);
              ClassStyle = DwmGetClassStyle((__int64)a1);
              v25 = *(_QWORD *)a1;
              v27 = (void *)ReferenceDwmApiPort(v26);
              DwmAsyncChildStyleChange(v27, v25, -26, ClassStyle);
            }
          }
          else if ( v19 == 8 )
          {
            v20 = *(_QWORD *)v18;
            *(_QWORD *)v18 = a3;
          }
          else
          {
            v20 = *(unsigned __int16 *)v18;
            *(_WORD *)v18 = a3;
          }
          v21 = *(_QWORD *)(*(_QWORD *)v49[0] + 64LL);
          if ( v21 != *(_QWORD *)v49[0] )
          {
            if ( v49[0] != gSmartObjNullRef && !--*(_DWORD *)(v49[0] + 8) )
            {
              if ( *(_BYTE *)(v49[0] + 12) )
              {
                Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v49[0]);
              }
            }
            if ( v21 )
            {
              v49[0] = *(_QWORD *)(v21 + 128);
              ++*(_DWORD *)(v49[0] + 8);
            }
            else
            {
              v49[0] = gSmartObjNullRef;
            }
          }
          v22 = v50;
          while ( *(_QWORD *)v49[0] )
          {
            v28 = (_DWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + (unsigned __int8)byte_1C031E732[v22 + 40]);
            v29 = byte_1C031E732[v22];
            if ( v29 == 4 )
            {
              v20 = (unsigned int)*v28;
              *v28 = a3;
            }
            else if ( v29 == 8 )
            {
              v20 = *(_QWORD *)v28;
              *(_QWORD *)v28 = a3;
            }
            else
            {
              v20 = *(unsigned __int16 *)v28;
              *(_WORD *)v28 = a3;
            }
            v30 = **(_QWORD **)v49[0];
            if ( v30 != *(_QWORD *)v49[0] )
            {
              if ( v49[0] != gSmartObjNullRef && !--*(_DWORD *)(v49[0] + 8) )
              {
                if ( *(_BYTE *)(v49[0] + 12) )
                {
                  Win32FreeToPagedLookasideList((__int64)gpStackRefLookAside, v49[0]);
                }
              }
              if ( v30 )
              {
                v49[0] = *(_QWORD *)(v30 + 128);
                ++*(_DWORD *)(v49[0] + 8);
              }
              else
              {
                v49[0] = gSmartObjNullRef;
              }
            }
          }
          v8 = (_QWORD *)v20;
          goto LABEL_5;
        }
      }
      v23 = 1413;
    }
    UserSetLastError(v23);
LABEL_5:
    SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v49);
    return v8;
  }
  v31 = *(_QWORD *)(*(_QWORD *)v49[0] + 96LL);
  v32 = *(_QWORD *)(a3 + 16);
  v33 = *(_QWORD *)(v32 + 8);
  if ( (v33 & 0xFFFFFFFFFFFF0000uLL) == 0 )
  {
    v38 = *(_QWORD *)v49[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 40LL) = v33;
    *(_QWORD *)(v38 + 96) = v33;
    goto LABEL_78;
  }
  RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v32 + 8));
  if ( !DestinationString.Length )
  {
    v34 = *(_QWORD *)v49[0];
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 40LL) = 0LL;
    *(_QWORD *)(v34 + 96) = 0LL;
LABEL_78:
    *(_QWORD *)(a3 + 16) = 0LL;
    if ( (v31 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      Win32FreePool((void *)v31);
    }
    v39 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 16LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 16LL) = *(_QWORD *)a3;
    *(_QWORD *)a3 = v39;
    v40 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 24LL);
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 24LL) = *(_QWORD *)(a3 + 8);
    *(_QWORD *)(a3 + 8) = v40;
    if ( a4 )
    {
      v8 = *(_QWORD **)a3;
    }
    else
    {
      v8 = v40;
    }
    goto LABEL_5;
  }
  if ( (unsigned int)AllocateUnicodeString(&v52, (const void **)&DestinationString) )
  {
    v35 = *(_QWORD *)v49[0];
    Buffer = v52.Buffer;
    v37 = (__int64)v52.Buffer;
    if ( ((unsigned __int64)v52.Buffer & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v37 = -1LL;
    }
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v49[0] + 8LL) + 40LL) = v37;
    *(_QWORD *)(v35 + 96) = Buffer;
    goto LABEL_78;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
LABEL_104:
  SmartObjStackRef<tagCLS>::~SmartObjStackRef<tagCLS>(v49);
  return 0LL;
}
