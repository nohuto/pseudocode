/*
 * XREFs of ?vDIBPatBlt@@YAXPEAVSURFACE@@PEAU_CLIPOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@K@Z
 * Callers:
 *     EngBitBlt
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ?bEnum@XCLIPOBJ@@QEAAHKPEAXPEAK@Z
 *     ?cEnumStart@XCLIPOBJ@@QEAAKHKKK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     Feature_1965789499__private_IsEnabledDeviceUsage
 *     memset_0
 */

void __fastcall vDIBPatBlt(
        struct SURFACE *a1,
        struct _CLIPOBJ *a2,
        struct _RECTL *a3,
        struct _BRUSHOBJ *a4,
        struct _POINTL *a5,
        unsigned int a6)
{
  int v9; // esi
  int v10; // edi
  __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  struct _BRUSHOBJ **v15; // rax
  void (__fastcall *v16)(_QWORD); // r12
  _QWORD *pvRbrush; // rdx
  unsigned int i; // edi
  LONG *v19; // rdx
  LONG v20; // ecx
  LONG left; // eax
  LONG v22; // r9d
  LONG right; // eax
  LONG v24; // r8d
  LONG top; // eax
  LONG v26; // eax
  LONG bottom; // r10d
  struct _BRUSHOBJ **v28; // [rsp+38h] [rbp-210h]
  void (__fastcall *v29)(_QWORD); // [rsp+48h] [rbp-200h] BYREF
  struct _POINTL *v30; // [rsp+50h] [rbp-1F8h] BYREF
  struct _BRUSHOBJ *v31; // [rsp+58h] [rbp-1F0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-1E8h] BYREF
  _QWORD v33[2]; // [rsp+68h] [rbp-1E0h] BYREF
  int v34; // [rsp+78h] [rbp-1D0h]
  int v35; // [rsp+7Ch] [rbp-1CCh]
  struct _RECTL *v36; // [rsp+80h] [rbp-1C8h]
  int v37; // [rsp+88h] [rbp-1C0h]
  LONG y; // [rsp+8Ch] [rbp-1BCh]
  int v39; // [rsp+90h] [rbp-1B8h]
  int v40; // [rsp+94h] [rbp-1B4h]
  int v41; // [rsp+98h] [rbp-1B0h]
  int v42; // [rsp+9Ch] [rbp-1ACh]
  struct _CLIPOBJ *v43; // [rsp+A0h] [rbp-1A8h]
  struct _RECTL *v44; // [rsp+A8h] [rbp-1A0h]
  unsigned int v45; // [rsp+B0h] [rbp-198h] BYREF
  _OWORD v46[20]; // [rsp+B4h] [rbp-194h] BYREF

  v31 = a4;
  v32 = (__int64)a1;
  v43 = a2;
  v44 = a3;
  v30 = a5;
  v36 = 0LL;
  v42 = 0;
  memset_0(&v45, 0, 0x144uLL);
  v9 = 0;
  v10 = 0;
  v11 = *((unsigned int *)a1 + 24);
  if ( (unsigned int)Feature_1965789499__private_IsEnabledDeviceUsage() && (unsigned int)(v11 - 1) > 5 )
  {
    if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      LODWORD(v29) = 0;
      LODWORD(v30) = 0;
      LODWORD(v31) = 118233;
      v28 = (struct _BRUSHOBJ **)&v29;
      v15 = &v31;
LABEL_6:
      v32 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v12,
        byte_1C0323F9C,
        v13,
        v14,
        (__int64)v15,
        (__int64)&v32,
        (__int64)&v30,
        (__int64)v28);
    }
  }
  else
  {
    v16 = (void (__fastcall *)(_QWORD))qword_1C030F160[3 * v11 + a6];
    v29 = v16;
    v41 = *((_DWORD *)&aulMulFormat + v11);
    if ( !(unsigned int)Feature_1965789499__private_IsEnabledDeviceUsage() || v16 )
    {
      if ( a2 )
      {
        if ( a2->iDComplexity == 1 )
        {
          v10 = 1;
          v45 = 1;
          v46[0] = a2->rclBounds;
        }
        else if ( a2->iDComplexity == 3 )
        {
          v10 = 1;
          v9 = 1;
          XCLIPOBJ::cEnumStart((XCLIPOBJ *)a2, 0, 0, 4u, 0x14u);
        }
      }
      v33[0] = *(_QWORD *)(v32 + 80);
      v34 = *(_DWORD *)(v32 + 88);
      pvRbrush = v31[1].pvRbrush;
      v33[1] = pvRbrush[4];
      v35 = *((_DWORD *)pvRbrush + 7);
      v39 = *((_DWORD *)pvRbrush + 5) * v41;
      v40 = *((_DWORD *)pvRbrush + 6);
      v37 = v30->x * v41;
      y = v30->y;
      if ( v10 )
      {
        if ( !v9 )
        {
          goto LABEL_21;
        }
        do
        {
          v9 = XCLIPOBJ::bEnum((XCLIPOBJ *)a2, 0x144u, (char *)&v45, 0LL);
LABEL_21:
          for ( i = 0; i < v45; ++i )
          {
            v19 = (LONG *)&v46[i];
            v20 = *v19;
            left = a3->left;
            if ( *v19 < a3->left )
            {
              *v19 = left;
              v20 = left;
            }
            v22 = v19[2];
            right = a3->right;
            if ( v22 > right )
            {
              v19[2] = right;
              v22 = right;
            }
            v24 = v19[1];
            top = a3->top;
            if ( v24 < top )
            {
              v19[1] = top;
              v24 = top;
            }
            v26 = v19[3];
            bottom = a3->bottom;
            if ( v26 > bottom )
            {
              v19[3] = bottom;
              v26 = bottom;
            }
            if ( v24 < v26 && v20 < v22 )
            {
              v36 = (struct _RECTL *)&v46[i];
              v16(v33);
            }
          }
        }
        while ( v9 );
      }
      else
      {
        v36 = a3;
        v16(v33);
      }
    }
    else if ( (unsigned int)dword_1C035A1B8 > 5 && tlgKeywordOn((__int64)&dword_1C035A1B8, 0x400000000000LL) )
    {
      LODWORD(v31) = 0;
      LODWORD(v30) = 1;
      LODWORD(v29) = 118233;
      v28 = &v31;
      v15 = (struct _BRUSHOBJ **)&v29;
      goto LABEL_6;
    }
  }
}
