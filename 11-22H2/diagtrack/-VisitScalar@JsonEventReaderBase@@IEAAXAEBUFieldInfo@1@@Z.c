/*
 * XREFs of ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008D218
 * Callers:
 *     ?OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18012B280 (-OnVisitScalar@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 *     ?OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z @ 0x1802E3F80 (-OnVisitScalar@JsonEventReaderBase@@MEAAXAEBUFieldInfo@1@@Z.c)
 * Callees:
 *     ?AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z @ 0x180079710 (-AddValueSid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBU_SID@@@Z.c)
 *     ?AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x18007A9B0 (-AddValueSystemTime@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180087B50 (-AddValueHex@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x180088F38 (-AddValueWide@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     ?ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z @ 0x18008C1C0 (-ConsumePayloadAndAddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@I@Z.c)
 *     ?ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z @ 0x18008DB40 (-ConsumePayload@JsonEventReaderBase@@IEAAPEBEAEBUFieldInfo@1@I@Z.c)
 *     ?AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z @ 0x18008ED00 (-AddValueRaw@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@W4JsonType@@IPEBX@Z.c)
 *     ?AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x1800D6A44 (-AddValueGuid@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z @ 0x1800DB978 (-PeekPayload@JsonEventReaderBase@@AEBAPEBEI@Z.c)
 *     ?AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z @ 0x180110F64 (-AddValueIPv4@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@PEBX@Z.c)
 *     ?AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z @ 0x18011F850 (-AddValueAnsi@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@IPEBX@Z.c)
 *     wcsnlen_0 @ 0x18016BD43 (wcsnlen_0.c)
 *     strnlen_0 @ 0x18016BD4F (strnlen_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall JsonEventReaderBase::VisitScalar(const wchar_t **this, const struct JsonEventReaderBase::FieldInfo *a2)
{
  unsigned int v2; // r8d
  const struct JsonEventReaderBase::FieldInfo *v3; // rdi
  const wchar_t **v4; // rsi
  unsigned int v5; // r8d
  unsigned int v6; // r8d
  unsigned int v7; // r8d
  unsigned int v8; // r8d
  unsigned int v9; // r9d
  unsigned int v10; // ebp
  const unsigned __int8 *v11; // rax
  const unsigned __int8 *v12; // r9
  __int64 v13; // r9
  __int64 v14; // r8
  unsigned int v15; // r8d
  unsigned int v16; // r14d
  unsigned int v17; // r8d
  const unsigned __int8 *v18; // rax
  unsigned int v19; // r8d
  unsigned int v20; // ebp
  unsigned int v21; // r8d
  unsigned __int8 *v22; // rax
  int v23; // r8d
  const unsigned __int8 *v24; // rax
  int v25; // ebx
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  SYSTEMTIME *v35; // rax
  const unsigned __int8 *v36; // rax
  unsigned int v37; // ebp
  unsigned __int8 *v38; // rax
  const unsigned __int8 *v39; // rax
  unsigned int v40; // edx
  JsonEventReaderBase *v41; // rcx
  unsigned int v42; // ebp
  unsigned int v43; // ecx
  JsonBuilder *v44; // rax
  char *v45; // r8
  const wchar_t *v46; // r9
  struct _SID *v47; // rax
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  unsigned int v50; // r8d
  unsigned int v51; // r8d
  const unsigned __int8 *v52; // rax
  const unsigned __int8 *v53; // rax
  const unsigned __int8 *v54; // rax
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  unsigned int v57; // r8d
  unsigned int v58; // r8d
  unsigned int v59; // r8d
  unsigned int v60; // r8d
  unsigned int v61; // r8d
  unsigned int v62; // ebx
  unsigned int v63; // ebx
  const unsigned __int8 *v64; // rax
  const unsigned __int8 *v65; // rax
  const unsigned __int8 *v66; // rax
  const unsigned __int8 *v67; // rax
  const unsigned __int8 *v68; // [rsp+20h] [rbp-18h]

  v2 = *((unsigned __int16 *)a2 + 22);
  v3 = a2;
  v4 = this;
  if ( v2 > 0x12C )
  {
    v55 = v2 - 301;
    if ( v55 )
    {
      v56 = v55 - 1;
      if ( !v56 )
      {
        v65 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v65 )
          return;
        v20 = (unsigned __int16)__ROR2__(*(_WORD *)v65, 8);
        goto LABEL_30;
      }
      v57 = v56 - 1;
      if ( v57 )
      {
        v58 = v57 - 1;
        if ( !v58 )
        {
          v63 = *((_DWORD *)this + 15);
          v22 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v63);
          v23 = v63;
LABEL_34:
          JsonEventReaderBase::AddValueWide((JsonBuilder **)v4, v3, v23, (char *)v22);
          return;
        }
        v59 = v58 - 1;
        if ( !v59 )
        {
          v62 = *((_DWORD *)this + 15);
          v18 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v62);
          v19 = v62;
          goto LABEL_27;
        }
        v60 = v59 - 1;
        if ( !v60 )
        {
          v9 = 2;
          v15 = 245;
          goto LABEL_21;
        }
        v61 = v60 - 1;
        if ( v61 )
        {
          if ( v61 != 1 )
            goto LABEL_99;
          goto LABEL_101;
        }
        v10 = 1;
LABEL_113:
        v67 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v10);
        if ( !v67 )
          return;
        v12 = v67;
        this = v4;
LABEL_115:
        v19 = v10;
        goto LABEL_116;
      }
      v64 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
      if ( !v64 )
        return;
      v10 = (unsigned __int16)__ROR2__(*(_WORD *)v64, 8);
LABEL_112:
      this = v4;
      a2 = v3;
      goto LABEL_113;
    }
LABEL_110:
    v66 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v66 )
      return;
    v10 = *(unsigned __int16 *)v66;
    goto LABEL_112;
  }
  if ( v2 == 300 )
  {
LABEL_89:
    v54 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    if ( !v54 )
      return;
    v20 = *(unsigned __int16 *)v54;
    goto LABEL_30;
  }
  if ( v2 > 0xC )
  {
    if ( v2 <= 0x13 )
    {
      if ( v2 == 19 )
      {
        v39 = JsonEventReaderBase::PeekPayload((JsonEventReaderBase *)this, 8u);
        if ( !v39 )
        {
          JsonEventReaderBase::ConsumePayload(v41, v3, v40);
          return;
        }
        v42 = 4 * v39[1] + 8;
        if ( (*((_DWORD *)v3 + 10) & 0x40000000) != 0 )
        {
          v43 = *((unsigned __int16 *)v3 + 25);
          if ( v43 < v42 )
          {
            v44 = (JsonBuilder *)*v4;
            v45 = (char *)v3 + 16;
            *((_DWORD *)v4 + 14) = 1337;
            v46 = L"[ERROR:BadSidLength=%u]";
            a2 = v3;
LABEL_100:
            (*((void (__fastcall **)(const wchar_t **, const struct JsonEventReaderBase::FieldInfo *, char *, const wchar_t *, unsigned int))v44
             + 1))(
              v4,
              a2,
              v45,
              v46,
              v43);
            return;
          }
        }
        else
        {
          v43 = 4 * v39[1] + 8;
        }
        v47 = (struct _SID *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v43);
        if ( v47 )
          JsonEventReaderBase::AddValueSid((JsonEventReaderBase *)v4, v3, v42, v47);
        return;
      }
      v30 = v2 - 13;
      if ( !v30 )
      {
        v9 = 4;
        v15 = 249;
        goto LABEL_21;
      }
      v31 = v30 - 1;
      if ( v31 )
      {
        v32 = v31 - 1;
        if ( !v32 )
        {
          v36 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
          if ( v36 )
            JsonEventReaderBase::AddValueGuid((JsonEventReaderBase *)v4, v3, v36);
          return;
        }
        v33 = v32 - 1;
        if ( v33 )
        {
          v34 = v33 - 1;
          if ( !v34 )
          {
            v9 = 8;
            v15 = 250;
            goto LABEL_21;
          }
          if ( v34 == 1 )
          {
            v35 = (SYSTEMTIME *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 0x10u);
            if ( v35 )
              JsonEventReaderBase::AddValueSystemTime((unsigned __int64 **)v4, v3, v35);
            return;
          }
          goto LABEL_99;
        }
LABEL_101:
        v9 = *((unsigned __int8 *)this + 34);
        v15 = 247 - (*((_WORD *)a2 + 23) != 9);
        goto LABEL_21;
      }
      if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
        v37 = *((unsigned __int16 *)a2 + 25);
      else
        v37 = *((_DWORD *)this + 15);
LABEL_66:
      v38 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, v37);
      if ( v38 )
        JsonEventReaderBase::AddValueHex((JsonEventReaderBase *)v4, v3, v37, v38);
      return;
    }
    v48 = v2 - 20;
    if ( !v48 )
      goto LABEL_85;
    v49 = v48 - 1;
    if ( !v49 )
      goto LABEL_84;
    v50 = v49 - 1;
    if ( v50 )
    {
      v51 = v50 - 1;
      if ( v51 )
      {
        if ( v51 != 2 )
          goto LABEL_99;
        v52 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
        if ( !v52 )
          return;
        v37 = *(unsigned __int16 *)v52;
        a2 = v3;
        this = v4;
        goto LABEL_66;
      }
      goto LABEL_110;
    }
    goto LABEL_89;
  }
  if ( v2 == 12 )
  {
    v9 = 8;
    goto LABEL_46;
  }
  if ( v2 > 6 )
  {
    v26 = v2 - 7;
    if ( !v26 )
    {
      v9 = 4;
      goto LABEL_20;
    }
    v27 = v26 - 1;
    if ( v27 )
    {
      v28 = v27 - 1;
      if ( !v28 )
      {
        v9 = 8;
        goto LABEL_20;
      }
      v29 = v28 - 1;
      if ( v29 )
      {
        if ( v29 == 1 )
        {
          v9 = 4;
LABEL_46:
          v15 = 248;
          goto LABEL_21;
        }
LABEL_99:
        v44 = (JsonBuilder *)*this;
        v45 = (char *)a2 + 16;
        *((_DWORD *)this + 14) = 1630;
        v43 = *((unsigned __int16 *)a2 + 22);
        v46 = L"[ERROR:InType=%u]";
        goto LABEL_100;
      }
LABEL_84:
      v9 = 8;
      v15 = 246;
      goto LABEL_21;
    }
LABEL_85:
    v53 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 4u);
    if ( !v53 )
      return;
    a2 = v3;
    this = v4;
    if ( *((_WORD *)v3 + 23) == 23 )
    {
      JsonEventReaderBase::AddValueIPv4((JsonEventReaderBase *)v4, v3, v53);
      return;
    }
    v68 = v53;
    v13 = 4LL;
    goto LABEL_17;
  }
  if ( v2 == 6 )
  {
    v24 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 2u);
    v25 = 0;
    if ( v24 )
    {
      LOBYTE(v25) = *((_WORD *)v3 + 23) != 1;
      JsonEventReaderBase::AddValueRaw(v4, v3, (unsigned int)(v25 + 245), 2LL, v24);
    }
    return;
  }
  if ( !*((_WORD *)a2 + 22) )
  {
    v68 = 0LL;
    v13 = 0LL;
    v14 = 252LL;
    goto LABEL_36;
  }
  v5 = v2 - 1;
  if ( !v5 )
  {
    if ( (*((_DWORD *)a2 + 10) & 0x40000000) == 0 )
    {
      v20 = 2 * wcsnlen_0(this[8], (unsigned __int64)*((unsigned int *)this + 15) >> 1);
      v21 = v20 + (*((unsigned int *)v4 + 15) >= (unsigned __int64)v20 + 2 ? 2 : 0);
      goto LABEL_32;
    }
    v20 = 2 * *((unsigned __int16 *)a2 + 25);
LABEL_30:
    v21 = v20;
LABEL_32:
    v22 = (unsigned __int8 *)JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v21);
    if ( !v22 )
      return;
    v23 = v20;
    goto LABEL_34;
  }
  v6 = v5 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( !v7 )
    {
      v9 = 1;
      goto LABEL_20;
    }
    v8 = v7 - 1;
    if ( v8 )
    {
      if ( v8 == 1 )
      {
        v9 = 2;
LABEL_20:
        v15 = 247;
LABEL_21:
        JsonEventReaderBase::ConsumePayloadAndAddValueRaw((__int64)this, (__int64)a2, v15, v9);
        return;
      }
      goto LABEL_99;
    }
    v10 = 1;
    v11 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)this, a2, 1u);
    v12 = v11;
    if ( !v11 )
      return;
    this = v4;
    if ( *((_WORD *)v3 + 23) != 1 )
    {
      v68 = v11;
      a2 = v3;
      v13 = 1LL;
      if ( *((_WORD *)v3 + 23) == 13 )
      {
        v14 = (*((_BYTE *)v4 + 33) & 4) != 0 ? 246 : 249;
        goto LABEL_36;
      }
LABEL_17:
      v14 = 246LL;
LABEL_36:
      JsonEventReaderBase::AddValueRaw(this, a2, v14, v13, v68);
      return;
    }
    goto LABEL_115;
  }
  if ( (*((_DWORD *)a2 + 10) & 0x40000000) != 0 )
  {
    v16 = *((unsigned __int16 *)a2 + 25);
    v17 = v16;
  }
  else
  {
    v16 = strnlen_0((const char *)this[8], *((unsigned int *)this + 15));
    v17 = v16 + ((unsigned __int64)v16 + 1 <= *((unsigned int *)v4 + 15));
  }
  v18 = JsonEventReaderBase::ConsumePayload((JsonEventReaderBase *)v4, v3, v17);
  if ( v18 )
  {
    v19 = v16;
LABEL_27:
    v12 = v18;
    this = v4;
LABEL_116:
    JsonEventReaderBase::AddValueAnsi((JsonEventReaderBase *)this, v3, v19, v12);
  }
}
