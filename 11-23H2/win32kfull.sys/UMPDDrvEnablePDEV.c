/*
 * XREFs of ?UMPDDrvEnablePDEV@@YAPEAUDHPDEV__@@PEAU_devicemodeW@@PEAGKPEAPEAUHSURF__@@KPEAKKPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ??1XUMPDOBJ@@QEAA@XZ
 *     ?_AllocUserMem@UMPDOBJ@@AEAAPEAXKH@Z
 *     ?GetKernelPtr@UMPDOBJ@@QEAAPEAXPEAX@Z
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     ?ThunkMemBlock@UMPDOBJ@@QEAAHPEAPEAXK@Z
 *     ?ThunkStringW@UMPDOBJ@@QEAAHPEAPEAG@Z
 *     ?UMPDDrvDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 *     __security_check_cookie
 *     Feature_1789289787__private_IsEnabledDeviceUsage
 *     memmove
 *     memset_0
 */

struct DHPDEV__ *__fastcall UMPDDrvEnablePDEV(
        struct _devicemodeW *a1,
        unsigned __int16 *a2,
        unsigned int a3,
        HSURF *a4,
        unsigned int a5,
        unsigned int *a6,
        unsigned int a7,
        struct tagDEVINFO *a8,
        HDEV a9,
        unsigned __int16 *a10,
        void *a11)
{
  __int64 v12; // r13
  UMPDOBJ *v14; // rbx
  unsigned int v15; // edi
  unsigned int v16; // r15d
  char *v18; // rax
  char *KernelPtr; // rax
  char *v20; // rax
  PVOID v21; // r13
  PVOID v22; // r12
  PVOID v23; // rdi
  size_t v24; // r8
  ULONG64 v25; // rcx
  size_t v26; // rax
  void *v27; // rdx
  size_t v28; // rax
  void *v29; // rdx
  int v30; // ecx
  int v31; // eax
  void *v32; // rdi
  char *v33; // rax
  size_t v34; // [rsp+20h] [rbp-178h]
  char *Size; // [rsp+38h] [rbp-160h]
  UMPDOBJ *v36; // [rsp+40h] [rbp-158h] BYREF
  PVOID pv; // [rsp+48h] [rbp-150h]
  PVOID v38; // [rsp+50h] [rbp-148h]
  PVOID v39; // [rsp+58h] [rbp-140h]
  void *v40; // [rsp+60h] [rbp-138h]
  struct DHPDEV__ *v41; // [rsp+68h] [rbp-130h] BYREF
  void *Src; // [rsp+70h] [rbp-128h]
  void *v43; // [rsp+78h] [rbp-120h]
  unsigned int *v44; // [rsp+80h] [rbp-118h]
  unsigned int *v45; // [rsp+88h] [rbp-110h]
  unsigned int *v46; // [rsp+90h] [rbp-108h]
  unsigned int *v47; // [rsp+98h] [rbp-100h]
  _QWORD v48[4]; // [rsp+A0h] [rbp-F8h] BYREF
  void *v49; // [rsp+C0h] [rbp-D8h] BYREF
  unsigned __int16 *v50; // [rsp+C8h] [rbp-D0h] BYREF
  int v51; // [rsp+D0h] [rbp-C8h]
  void *v52; // [rsp+D8h] [rbp-C0h]
  unsigned int v53; // [rsp+E0h] [rbp-B8h]
  void *v54; // [rsp+E8h] [rbp-B0h]
  unsigned int v55; // [rsp+F0h] [rbp-A8h]
  void *v56; // [rsp+F8h] [rbp-A0h]
  __int64 v57; // [rsp+100h] [rbp-98h]
  unsigned __int16 *v58[2]; // [rsp+108h] [rbp-90h] BYREF
  unsigned int v60; // [rsp+11Ch] [rbp-7Ch]
  void *v61; // [rsp+128h] [rbp-70h]
  void *v62; // [rsp+130h] [rbp-68h]
  void *v63; // [rsp+138h] [rbp-60h]
  BOOL v64; // [rsp+140h] [rbp-58h]
  BOOL v65; // [rsp+144h] [rbp-54h]
  BOOL v66; // [rsp+148h] [rbp-50h]

  v12 = a3;
  v39 = a2;
  v44 = a6;
  v40 = a8;
  v38 = a10;
  pv = a11;
  v41 = 0LL;
  XUMPDOBJ::XUMPDOBJ((XUMPDOBJ *)&v36);
  memset_0(v48, 0, 0xB0uLL);
  v14 = v36;
  if ( !v36 )
  {
    goto LABEL_11;
  }
  v48[0] = 176LL;
  v48[2] = *(_QWORD *)v36;
  v48[3] = *((_QWORD *)a9 + 221);
  v49 = a1;
  v50 = (unsigned __int16 *)v39;
  v51 = v12;
  v52 = a4;
  v53 = a5;
  v55 = a7;
  v57 = *((_QWORD *)a9 + 2);
  v58[0] = (unsigned __int16 *)v38;
  v58[1] = (unsigned __int16 *)pv;
  if ( *((_DWORD *)v36 + 110) )
  {
    v60 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  else
  {
    v60 = 0;
  }
  if ( a1 )
  {
    v15 = a1->dmSize + a1->dmDriverExtra;
  }
  else
  {
    v15 = 0;
  }
  if ( a4 && (unsigned int)v12 <= 0x1FFFFFFF )
  {
    v16 = 1;
    v52 = UMPDOBJ::_AllocUserMem(v14, 8 * (int)v12, 1);
    if ( !v52 )
    {
LABEL_11:
      XUMPDOBJ::~XUMPDOBJ(&v36);
      return 0LL;
    }
  }
  else
  {
    v16 = 1;
  }
  if ( a6 )
  {
    v54 = UMPDOBJ::_AllocUserMem(v14, a5, 1);
    if ( !v54 )
    {
      goto LABEL_11;
    }
  }
  if ( v40 )
  {
    v56 = UMPDOBJ::_AllocUserMem(v14, a7, 1);
    if ( !v56 )
    {
      goto LABEL_11;
    }
  }
  v18 = UMPDOBJ::_AllocUserMem(v14, 0x30000u, 1);
  if ( !v18 )
  {
    goto LABEL_11;
  }
  v61 = v18;
  v62 = v18 + 0x10000;
  v63 = v18 + 0x20000;
  if ( !(unsigned int)UMPDOBJ::ThunkMemBlock(v14, (const void **)&v49, v15) )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkStringW(v14, &v50) )
  {
    goto LABEL_11;
  }
  if ( !(unsigned int)UMPDOBJ::ThunkStringW(v14, v58) )
  {
    goto LABEL_11;
  }
  LODWORD(v34) = 8;
  if ( (unsigned int)UMPDOBJ::Thunk(v14, v48, 0xB0u, &v41, v34) == -1 )
  {
    goto LABEL_11;
  }
  if ( a4 )
  {
    KernelPtr = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v52);
    memmove(a4, KernelPtr, 8 * v12);
  }
  if ( a6 )
  {
    v20 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v54);
    memmove(a6, v20, a5);
    if ( a6[59] == 18 && a6[68] <= 0x100 && a6[69] <= 0x100 )
    {
      SETFLAG(1, (volatile unsigned int *)a9 + 10, 0x400000);
      v45 = a6 + 70;
      v64 = *((_QWORD *)a6 + 35) != 0LL;
      v46 = a6 + 72;
      v65 = *((_QWORD *)a6 + 36) != 0LL;
      v47 = a6 + 74;
      v66 = *((_QWORD *)a6 + 37) != 0LL;
      *((_QWORD *)a6 + 35) = 0LL;
      *((_QWORD *)a6 + 36) = 0LL;
      *((_QWORD *)a6 + 37) = 0LL;
      Size = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v61);
      Src = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v62);
      v43 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v63);
      v21 = 0LL;
      pv = 0LL;
      v22 = 0LL;
      v38 = 0LL;
      v23 = 0LL;
      v39 = 0LL;
      if ( v64 )
      {
        v21 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        pv = v21;
      }
      if ( v65 )
      {
        v22 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        v38 = v22;
      }
      if ( v66 )
      {
        v23 = EngAllocUserMem(a6[68] * a6[69], 0x706D7547u);
        v39 = v23;
      }
      if ( v21 )
      {
        v24 = a6[68] * a6[69];
        if ( *((_DWORD *)v14 + 110) )
        {
          memmove(v21, Size, v24);
          if ( v22 )
          {
            memmove(v22, Src, a6[68] * a6[69]);
          }
          if ( v23 )
          {
            memmove(v23, v43, a6[68] * a6[69]);
          }
        }
        else
        {
          v25 = (ULONG64)&Size[a6[68] * a6[69]];
          if ( v25 < (unsigned __int64)Size || v25 > MmUserProbeAddress )
          {
            *(_BYTE *)MmUserProbeAddress = 0;
          }
          memmove(v21, Size, v24);
          if ( v22 )
          {
            v26 = a6[68] * a6[69];
            v27 = Src;
            if ( (char *)Src + v26 < Src || (unsigned __int64)Src + v26 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v22, v27, v26);
          }
          if ( v23 )
          {
            v28 = a6[68] * a6[69];
            v29 = v43;
            if ( (char *)v43 + v28 < v43 || (unsigned __int64)v43 + v28 > MmUserProbeAddress )
            {
              *(_BYTE *)MmUserProbeAddress = 0;
            }
            memmove(v23, v29, v28);
          }
        }
        *(_QWORD *)v45 = v21;
        *(_QWORD *)v46 = v22;
        *(_QWORD *)v47 = v23;
      }
      else
      {
        a6[59] = 17;
      }
    }
  }
  if ( (unsigned int)Feature_1789289787__private_IsEnabledDeviceUsage() )
  {
    if ( a6 )
    {
      v30 = a6[21];
      if ( (unsigned int)(v30 - 1) > 0xFFFE )
      {
        v31 = 1;
        if ( v30 > 1 )
        {
          v31 = a6[21];
        }
        if ( v31 >= 0xFFFF )
        {
          v16 = 0xFFFF;
        }
        else if ( v30 > 1 )
        {
          v16 = a6[21];
        }
        a6[21] = v16;
      }
    }
  }
  v32 = v40;
  if ( v40 )
  {
    v33 = UMPDOBJ::GetKernelPtr((char **)v14, (char *)v56);
    if ( !*((_QWORD *)v33 + 37) )
    {
      if ( v41 )
      {
        UMPDDrvDisablePDEV(v41);
      }
      goto LABEL_11;
    }
    memmove(v32, v33, a7);
  }
  XUMPDOBJ::~XUMPDOBJ(&v36);
  return v41;
}
