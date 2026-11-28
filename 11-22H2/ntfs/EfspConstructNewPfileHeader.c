/*
 * XREFs of EfspConstructNewPfileHeader @ 0x1C006EE60
 * Callers:
 *     EfsGenerateKey @ 0x1C02AC6E8 (EfsGenerateKey.c)
 *     GenerateDirEfs @ 0x1C02AC7A0 (GenerateDirEfs.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C00285B4 (RtlLongLongAdd.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     EfsGetEfsStreamInfo @ 0x1C02A4800 (EfsGetEfsStreamInfo.c)
 *     EfspAquirePFileStream @ 0x1C02AA444 (EfspAquirePFileStream.c)
 *     EfspGetSetPFileInfo @ 0x1C02AB2A8 (EfspGetSetPFileInfo.c)
 *     EfspTraceLogAssert @ 0x1C02AB8F8 (EfspTraceLogAssert.c)
 *     EfspClipSpFree @ 0x1C02ACAC0 (EfspClipSpFree.c)
 *     EfspCreateFileLicenseHeaderAndKey @ 0x1C02ACB2C (EfspCreateFileLicenseHeaderAndKey.c)
 */

__int64 __fastcall EfspConstructNewPfileHeader(
        UUID *a1,
        size_t a2,
        int a3,
        _QWORD *a4,
        __int64 a5,
        UUID **a6,
        unsigned int *a7)
{
  UUID *v7; // rdi
  unsigned int v9; // r14d
  int EfsStreamInfo; // ebx
  char *v12; // r15
  __int64 v13; // r13
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // r14d
  UUID *Pool2; // rax
  char *v19; // rsi
  __int64 v20; // r12
  void *v21; // rdx
  int v22; // eax
  unsigned int v23; // eax
  _DWORD *v24; // rcx
  __int64 v25; // rax
  size_t Size; // [rsp+40h] [rbp-81h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-79h] BYREF
  __int64 v29; // [rsp+50h] [rbp-71h] BYREF
  void *Src; // [rsp+58h] [rbp-69h] BYREF
  void *v31; // [rsp+60h] [rbp-61h] BYREF
  void *v32; // [rsp+68h] [rbp-59h] BYREF
  unsigned __int64 v33; // [rsp+70h] [rbp-51h] BYREF
  __int128 v34; // [rsp+78h] [rbp-49h]
  _QWORD *v35; // [rsp+88h] [rbp-39h]
  __int64 v36; // [rsp+90h] [rbp-31h]
  UUID **v37; // [rsp+98h] [rbp-29h]
  unsigned int *v38; // [rsp+A0h] [rbp-21h]
  UUID Uuid; // [rsp+A8h] [rbp-19h] BYREF

  v7 = 0LL;
  v31 = 0LL;
  Size = 0LL;
  v29 = 0LL;
  v9 = a2;
  v28 = 0LL;
  v33 = 0LL;
  Src = 0LL;
  v32 = 0LL;
  v36 = a5;
  v37 = a6;
  v35 = a4;
  v38 = a7;
  v34 = 0LL;
  Uuid = 0LL;
  EfsStreamInfo = EfsGetEfsStreamInfo(a1, a2, 16);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspCreateFileLicenseHeaderAndKey(
                    DWORD2(v34),
                    v34,
                    a3,
                    (unsigned int)&Size + 4,
                    (__int64)&v29,
                    (__int64)&Size,
                    (__int64)&v31);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  EfsStreamInfo = EfspAquirePFileStream(a1, &Src);
  if ( EfsStreamInfo < 0 )
    goto LABEL_28;
  v12 = (char *)Src;
  v13 = *(unsigned int *)((char *)Src + 14);
  v14 = *(unsigned int *)((char *)Src + v13 + 50);
  v15 = v14 + *(_DWORD *)((char *)Src + v13 + 54);
  if ( v15 < (unsigned int)v14 )
    goto LABEL_27;
  if ( v15 > v9 )
  {
    v16 = 5710LL;
LABEL_7:
    EfsStreamInfo = -1073741790;
    EfspTraceLogAssert(v14, 6LL, v16, 3221225506LL);
    goto LABEL_28;
  }
  Src = (void *)((unsigned int)Size - (unsigned __int64)DWORD2(v34));
  EfsStreamInfo = RtlLongLongAdd(v15, (unsigned __int64)Src, &v28);
  if ( EfsStreamInfo >= 0 )
  {
    EfsStreamInfo = RtlLongLongAdd(v28, 0x20uLL, &v28);
    if ( EfsStreamInfo >= 0 )
    {
      v17 = v28;
      if ( v28 <= 0xFFFFFFFF )
      {
        if ( (unsigned int)v28 < 0x20 )
        {
          v16 = 5746LL;
          goto LABEL_7;
        }
        Pool2 = (UUID *)ExAllocatePool2(256LL, (unsigned int)v28, 1836279365LL);
        v7 = Pool2;
        if ( Pool2 )
        {
          *Pool2 = *a1;
          Pool2[1] = a1[1];
          Pool2->Data1 = v17;
          EfsStreamInfo = EfspAquirePFileStream(Pool2, &v32);
          if ( EfsStreamInfo >= 0 )
          {
            v19 = (char *)v32;
            memmove(v32, v12, *(unsigned int *)(v12 + 14) + 18LL);
            v20 = *(unsigned int *)(v19 + 14);
            v21 = Src;
            *(_OWORD *)&v19[v20 + 18] = *(_OWORD *)&v12[v13 + 18];
            *(_OWORD *)&v19[v20 + 34] = *(_OWORD *)&v12[v13 + 34];
            *(_QWORD *)&v19[v20 + 50] = *(_QWORD *)&v12[v13 + 50];
            v22 = Size;
            *(_QWORD *)&v19[v20 + 42] = 0LL;
            *(_DWORD *)&v19[v20 + 34] = v22;
            *(_DWORD *)&v19[v20 + 38] = v17 - 32;
            EfsStreamInfo = RtlLongLongAdd(*(unsigned int *)&v12[v13 + 50], (unsigned __int64)v21, &v33);
            if ( EfsStreamInfo >= 0 )
            {
              v23 = v33;
              if ( v33 > 0xFFFFFFFF )
              {
                EfsStreamInfo = -1073741675;
                v23 = -1;
              }
              else
              {
                EfsStreamInfo = 0;
              }
              *(_DWORD *)&v19[v20 + 50] = v23;
              if ( EfsStreamInfo >= 0 )
              {
                memmove(&v19[v23], &v12[*(unsigned int *)&v12[v13 + 50]], *(unsigned int *)&v19[v20 + 54]);
                EfsStreamInfo = ExUuidCreate(&Uuid);
                if ( EfsStreamInfo >= 0 )
                {
                  v7[1] = Uuid;
                  EfsStreamInfo = EfspGetSetPFileInfo(v19, *(unsigned int *)&v19[v20 + 38], (__int64)&Uuid, 16);
                  if ( EfsStreamInfo >= 0 )
                  {
                    memmove(&v19[*(unsigned int *)&v19[v20 + 30]], v31, (unsigned int)Size);
                    if ( v35 )
                    {
                      v24 = (_DWORD *)v36;
                      if ( v36 )
                      {
                        v25 = v29;
                        v29 = 0LL;
                        *v35 = v25;
                        *v24 = HIDWORD(Size);
                      }
                    }
                    *v37 = v7;
                    v7 = 0LL;
                    *v38 = v17;
                  }
                }
              }
            }
          }
        }
        else
        {
          EfsStreamInfo = -1073741670;
        }
        goto LABEL_28;
      }
LABEL_27:
      EfsStreamInfo = -1073741675;
    }
  }
LABEL_28:
  if ( v29 )
    EfspClipSpFree();
  if ( v31 )
    EfspClipSpFree();
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)EfsStreamInfo;
}
