/*
 * XREFs of ?bCompute@DC@@QEAAHXZ
 * Callers:
 *     ?bLock@DEVLOCKOBJ@@QEAAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bContain@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?bOffset@RGNOBJ@@QEAAHPEAU_POINTL@@@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vGetSubRect@RGNOBJ@@QEBAXPEAU_RECTL@@@Z
 *     ?vStamp@REGION@@QEAAXXZ
 *     ?vUpdate_VisRect@DC@@QEAAXPEAVREGION@@@Z
 *     ?vUpdateScaledRegions@DC@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::bCompute(DC *this)
{
  unsigned int v2; // esi
  unsigned int *v3; // rbx
  int v4; // ecx
  unsigned int *v5; // rax
  __int64 v6; // rcx
  unsigned int *v7; // rdx
  unsigned int *v8; // r8
  REGION **v9; // rcx
  _BOOL8 v10; // rcx
  _BOOL8 v11; // rax
  int v12; // r15d
  int v13; // eax
  DC *v14; // rcx
  unsigned int *v16; // [rsp+20h] [rbp-60h] BYREF
  REGION *v17; // [rsp+28h] [rbp-58h] BYREF
  unsigned int *v18; // [rsp+30h] [rbp-50h] BYREF
  unsigned int *v19; // [rsp+38h] [rbp-48h] BYREF
  unsigned int *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  char v23; // [rsp+58h] [rbp-28h]
  unsigned int *v24; // [rsp+60h] [rbp-20h]
  __int128 v25; // [rsp+68h] [rbp-18h]

  DC::AcquireDcVisRgnShared(this, (__int64)&v22);
  *((_DWORD *)this + 250) = 0x7FFFFFFF;
  v2 = 0;
  *((_DWORD *)this + 251) = 0x7FFFFFFF;
  *((_DWORD *)this + 252) = 0x80000000;
  *((_DWORD *)this + 253) = 0x80000000;
  if ( !*((_QWORD *)this + 142) )
  {
    goto LABEL_56;
  }
  v3 = (unsigned int *)*((_QWORD *)this + 143);
  v4 = 0;
  v17 = (REGION *)*((_QWORD *)this + 142);
  v18 = v3;
  v2 = 1;
  v5 = v3;
  if ( !v3 )
  {
    RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v16);
    v3 = v16;
    if ( !v16 )
    {
LABEL_6:
      v2 = 0;
      goto LABEL_56;
    }
    v18 = v16;
    v4 = 1;
    v5 = v16;
  }
  if ( !v5 )
  {
    goto LABEL_6;
  }
  if ( v4 || (*((_DWORD *)this + 9) & 0x10) != 0 )
  {
    if ( !(unsigned int)RGNOBJ::bCopy(&v18, (struct RGNOBJ *)&v17) )
    {
      goto LABEL_6;
    }
    if ( DC::bDpiScaledSurface(this) )
    {
      *((_DWORD *)this + 130) |= 0x10u;
    }
    v3 = v18;
    *((_QWORD *)this + 143) = v18;
  }
  else if ( DC::bDpiScaledSurface(this) && !*((_QWORD *)this + 145) )
  {
    *((_DWORD *)this + 130) |= 0x10u;
  }
  v6 = *((_QWORD *)this + 20);
  v7 = (unsigned int *)*((_QWORD *)this + 21);
  v8 = (unsigned int *)*((_QWORD *)this + 141);
  if ( !((unsigned __int64)v8 | (unsigned __int64)v7 | v6) )
  {
    if ( *((_QWORD *)this + 144) )
    {
      v16 = (unsigned int *)*((_QWORD *)this + 144);
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v16);
      *((_QWORD *)this + 144) = 0LL;
    }
    v9 = (REGION **)&v18;
    goto LABEL_20;
  }
  v24 = (unsigned int *)*((_QWORD *)this + 20);
  v25 = 0LL;
  v10 = v6 != 0;
  v11 = v10 + 1;
  (&v24)[v10] = v7;
  if ( !v7 )
  {
    v11 = v10;
  }
  v12 = v11 + 1;
  (&v24)[v11] = v8;
  if ( !v8 )
  {
    v12 = v11;
  }
  v17 = (REGION *)*((_QWORD *)this + 144);
  if ( !v17 )
  {
    RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v16);
    if ( v16 )
    {
      v17 = (REGION *)v16;
    }
  }
  if ( !v17 )
  {
LABEL_59:
    v2 = 0;
    goto LABEL_51;
  }
  if ( v12 == 1 )
  {
    v16 = v24;
    v13 = RGNOBJ::bCopy((unsigned int **)&v17, (struct RGNOBJ *)&v16);
    goto LABEL_33;
  }
  if ( v12 == 2 )
  {
    v19 = v24;
    v16 = (unsigned int *)v25;
    v13 = RGNOBJ::iCombine((RGNOBJ *)&v17, (struct RGNOBJ *)&v19, (struct RGNOBJ *)&v16, 1);
LABEL_33:
    if ( !v13 )
    {
      v2 = 0;
    }
    goto LABEL_40;
  }
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
  v20 = v24;
  v21 = *((_QWORD *)&v25 + 1);
  v19 = (unsigned int *)v25;
  if ( !v16
    || !(unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v16, (struct RGNOBJ *)&v20, (struct RGNOBJ *)&v19, 1)
    || !(unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v17, (struct RGNOBJ *)&v16, (struct RGNOBJ *)&v21, 1) )
  {
    v2 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
LABEL_40:
  if ( !v2 )
  {
    goto LABEL_51;
  }
  REGION::vStamp(v17);
  if ( !(unsigned int)RGNOBJ::bOffset((int **)&v17, (struct _POINTL *)this + 129) )
  {
    goto LABEL_59;
  }
  if ( v3[12] != 56 || !RGNOBJ::bContain((RGNOBJ *)&v18, (struct RGNOBJ *)&v17) )
  {
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
    if ( v16
      && (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v16, (struct RGNOBJ *)&v18, (struct RGNOBJ *)&v17, 1)
      && (unsigned int)RGNOBJ::bCopy((unsigned int **)&v17, (struct RGNOBJ *)&v16) )
    {
      *((_QWORD *)this + 144) = v17;
      RGNOBJ::vGetSubRect((RGNOBJ *)&v17, (struct _RECTL *)((char *)this + 1000));
      *((_DWORD *)this + 9) &= ~0x10u;
    }
    else
    {
      v2 = 0;
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v16);
    if ( v2 )
    {
      goto LABEL_53;
    }
LABEL_51:
    *((_QWORD *)this + 144) = 0LL;
    if ( v17 )
    {
      RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v17);
    }
    goto LABEL_53;
  }
  v9 = &v17;
  *((_QWORD *)this + 144) = v17;
LABEL_20:
  RGNOBJ::vGetSubRect((RGNOBJ *)v9, (struct _RECTL *)((char *)this + 1000));
  *((_DWORD *)this + 9) &= ~0x10u;
LABEL_53:
  if ( DC::bDpiScaledSurface(this) )
  {
    *((_DWORD *)this + 130) |= 8u;
  }
  DC::vUpdateScaledRegions(v14);
  DC::vUpdate_VisRect(this, *((struct REGION **)this + 143));
LABEL_56:
  if ( v23 )
  {
    CPushLock::ReleaseLock((CPushLock *)(v22 + 1112));
  }
  return v2;
}
